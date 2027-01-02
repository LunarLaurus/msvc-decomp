// 0x0043570d MATCH flags=/O2 /Oy /G5 /Gy size=171
struct TUP2_PKT16 {
    unsigned int w0;
    unsigned int w4;
    unsigned int w8;
    unsigned short s12;
    unsigned char b14;
    unsigned char b15;
    unsigned int pad10;
};

extern void (__fastcall *fn_00497ce4)(void *s);
extern void (__fastcall *fn_00497db0)(void *buf, int len);
extern void (__fastcall *fn_00497db4)(int code, void *arg);
extern int g_00497cac;
extern int g_00497c74;
extern unsigned char *g_00497e60;

void __fastcall Tup2WritePkt16(void *arg, unsigned int w0, unsigned int w4, unsigned int w8,
                               unsigned short s12, unsigned char b14, unsigned char f0,
                               unsigned char f1, int f2, unsigned char f3) {
    TUP2_PKT16 pkt;
    if (g_00497cac == 0 || g_00497c74 == 0) {
        return;
    }
    fn_00497ce4(g_00497e60);
    pkt.w0 = w0;
    pkt.w4 = w4;
    pkt.w8 = w8;
    pkt.s12 = s12;
    pkt.b14 = b14;
    pkt.b15 = (unsigned char)(((((f2 ? 3 : 0) << 2) | f3) << 1 | f1) << 3 | f0);
    fn_00497db0(&pkt, 16);
    fn_00497db4(-16, arg);
    *(int *)(g_00497e60 + 0xc) += 16;
}
