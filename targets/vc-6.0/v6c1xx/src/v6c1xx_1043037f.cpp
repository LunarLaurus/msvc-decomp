// 0x1043037f OPEN flags=/O2 size=23
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; char fn_1043037f(void); };
struct S2 { int unk0; S2 *f4; };

char S1::fn_1043037f(void)
{
    int v2;
    S2 *v1;

    if (this->f4) {
        v1 = this->f4->f4;
        v2 = v1 != 0;
        this->f4 = v1;
        return v2;
    }
    return 0;
}
