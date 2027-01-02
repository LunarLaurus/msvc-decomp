// 0x0048693b MATCH flags=/O2 /Oy /G5 /Gy size=52
struct CFG_BUFOBJ {
    unsigned int pad00[16];
    unsigned char *buf;
    short len;
};

extern void *__fastcall fn_00401000(int pool, unsigned int size);
extern short __cdecl fn_004201c5(void);
extern unsigned char __cdecl fn_004200d1(void);

void __fastcall CfgReadLenBuf(CFG_BUFOBJ *obj, int pool) {
    short len = fn_004201c5();
    int i;
    unsigned char *p;
    obj->len = len;
    p = (unsigned char *)fn_00401000(pool, (int)len);
    obj->buf = p;
    for (i = 0; i < (int)len; i++) {
        *p++ = fn_004200d1();
    }
}
