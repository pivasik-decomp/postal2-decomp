struct FILE;
extern "C" {
    __declspec(dllimport) FILE* __cdecl fopen(const char*, const char*);
    __declspec(dllimport) int __cdecl printf(const char*, ...);
    __declspec(dllimport) void* __cdecl malloc(unsigned int);
    __declspec(dllimport) void* __cdecl calloc(unsigned int, unsigned int);
}

struct RoqInfo {
    FILE* fp;                     // 0x00
    int buf_size;                 // 0x04
    unsigned char* buf;           // 0x08
    unsigned char pad_0c[0x1600];
    unsigned short sq_pos[128];   // 0x160c
    unsigned short sq_neg[128];   // 0x170c
    unsigned char pad_180c[0x8];
    int header_end;               // 0x1814
    int frame_pos;                // 0x1818
    int cur_pos;                  // 0x181c
    int pad_1820;
    int num_frames;               // 0x1824
    int pad_1828;
    int width;                    // 0x182c
    int height;                   // 0x1830
    int field_1834;               // 0x1834
    int pad_1838;
    unsigned char* y[2];          // 0x183c, 0x1840
    unsigned char* u[2];          // 0x1844, 0x1848
    unsigned char* v[2];          // 0x184c, 0x1850
    int frame_ms;                 // 0x1854
    int field_1858;               // 0x1858
    int pad_185c;
    int field_1860;               // 0x1860
}; // 0x1864

extern "C" int __cdecl roq_parse_header(FILE* fp, RoqInfo* info);

extern const char ModeRb[];
extern const char ErrOpen[];
extern const char ErrMalloc[];
extern const char ErrCalloc[];

extern "C" RoqInfo* __cdecl roq_open_10484930(const char* filename) {
    FILE* fp = fopen(filename, ModeRb);
    if (!fp) {
        printf(ErrOpen, filename);
        return 0;
    }
    RoqInfo* info = (RoqInfo*)malloc(sizeof(RoqInfo));
    if (!info) {
        printf(ErrMalloc);
        return 0;
    }
    info->fp = fp;
    if (roq_parse_header(fp, info))
        return 0;
    info->frame_ms = (unsigned int)(info->num_frames * 1000) / 30u;
    for (int i = 0; i < 128; i++) {
        info->sq_pos[i] = (unsigned short)(i * i);
        info->sq_neg[i] = (unsigned short)(-(i * i));
    }
    for (int i = 0; i < 2; i++) {
        info->y[i] = (unsigned char*)calloc(info->width * info->height, 1);
        if (!info->y[i]) {
            printf(ErrCalloc);
            return 0;
        }
        info->u[i] = (unsigned char*)calloc((info->width * info->height) / 4, 1);
        if (!info->u[i]) {
            printf(ErrCalloc);
            return 0;
        }
        info->v[i] = (unsigned char*)calloc((info->width * info->height) / 4, 1);
        if (!info->v[i]) {
            printf(ErrCalloc);
            return 0;
        }
    }
    info->buf_size *= 2;
    info->buf = (unsigned char*)calloc(info->buf_size, 1);
    if (!info->buf) {
        printf(ErrCalloc);
        return 0;
    }
    info->cur_pos = info->header_end;
    info->frame_pos = info->header_end;
    info->field_1858 = 0;
    info->field_1860 = 0;
    info->field_1834 = 0;
    return info;
}
