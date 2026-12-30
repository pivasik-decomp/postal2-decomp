// --- repacked from src/auto/engine/func_1039A910.c (0x1039A910) ---
typedef struct ImageDescA910 {
    int pad[2];
    int width;
    int height;
} ImageDescA910;

int func_1039A910(const ImageDescA910 *desc) {
    return (desc->width * desc->height) * 4;
}
