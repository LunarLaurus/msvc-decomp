// 0x10407727 OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[130]; unsigned char f208; void fn_10407727(S2 *); };
struct S2 { virtual char vf0(void); };
int fn_10488dd4(int);

void S1::fn_10407727(S2 *p1)
{
    char v0;

    if (((int *)this)[this->f208 + 2] != (int)p1) {
        if (!p1->vf0()) {
            return;
        }
        v0 = this->f208++;
        if ((unsigned char)(1 + v0) >= 128) {
            fn_10488dd4(0x3d);
        }
        ((int *)this)[this->f208 + 2] = (int)p1;
    }
}
