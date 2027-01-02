// 0x00462a90 MATCH flags=/O2 /Oy /G5 /Gy size=49
struct CFG2_REC12 {
    unsigned int w0;
    unsigned int w1;
    unsigned int w2;
};

extern void __fastcall fn_004526ac(int n, void *dst);

CFG2_REC12 __stdcall Cfg2ReadRec12(void) {
    CFG2_REC12 r;
    fn_004526ac(12, &r);
    return r;
}
