extern "C" {
    typedef unsigned long DWORD;
    typedef int BOOL;
    typedef void* HANDLE;
    __declspec(dllimport) BOOL __stdcall ReadFile(HANDLE hFile, void* lpBuffer, DWORD nNumberOfBytesToRead, DWORD* lpNumberOfBytesRead, void* lpOverlapped);
    int __cdecl ov_read(void* vf, char* buffer, int length, int bigendianp, int word, int sgned, int* bitstream);
    int __cdecl ov_time_seek(void* vf, double pos);
    void* __cdecl memset(void* dst, int val, unsigned int count);
}
#pragma intrinsic(memset)

struct FStream {
    char* Data;
    HANDLE FileHandle;
    void* OggFile;
    int Bitstream;
    int pad[4];
    int EndOfStream;
    int Type;
};

struct FFileStream {
    static FStream* Streams;
    BOOL Read(int StreamId, int Bytes);
};

BOOL FFileStream::Read(int StreamId, int Bytes) {
    FStream* S = &Streams[StreamId];
    if (!S->FileHandle || !S->Data)
        return 0;
    switch (S->Type) {
    case 0: {
        DWORD BytesRead = 0;
        BOOL Ok = ReadFile(S->FileHandle, S->Data, Bytes, &BytesRead, 0);
        if (Ok)
            Streams[StreamId].Data += BytesRead;
        if ((int)BytesRead != Bytes)
            Streams[StreamId].EndOfStream = 1;
        return Ok;
    }
    case 1:
    case 2: {
        int Total = 0;
        while (Total < Bytes) {
            int Ret = ov_read(Streams[StreamId].OggFile, Streams[StreamId].Data + Total, Bytes - Total, 0, 2, 1, &Streams[StreamId].Bitstream);
            if (Ret == 0) {
                if (Streams[StreamId].Type != 2) {
                    memset(Streams[StreamId].Data + Total, 0, Bytes - Total);
                    Streams[StreamId].EndOfStream = 1;
                    return 0;
                }
                ov_time_seek(Streams[StreamId].OggFile, 0.0);
            } else if (Ret < 0) {
                memset(Streams[StreamId].Data + Total, 0, Bytes - Total);
                return 0;
            } else {
                Total += Ret;
            }
        }
        return 1;
    }
    }
    return 0;
}
