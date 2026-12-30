// 0x10445acc OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int f8; unsigned short fc; short unke; int unk10[12]; unsigned char f40_0 : 3; unsigned char f40_3 : 1; unsigned char f40_4 : 4; int fn_10445acc(void); };
int fn_104918e0(int);

int S1::fn_10445acc(void)
{
    int v2;

    if (!this->f40_3) {
        if (!this->f4) {
            goto L10445ad9;
        }
L1047951e:
        fn_104918e0(0x24a);
        *(int *)((char *)this + 64) = v2 = *(int *)((char *)this + 64) | 1;
        return v2;
    }
L10445ad9:
    if ((this->fc != 0) || (this->f4 != this->f8)) {
        goto L1047951e;
    }
    return this->f4;
}
