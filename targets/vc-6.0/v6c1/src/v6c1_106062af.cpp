// 0x106062af OPEN flags=/O2 size=75
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[130]; unsigned char f208; void fn_106062af(S2 *); };
struct S2 { virtual char vf0(void); };
int fn_1064258b(int);

void S1::fn_106062af(S2 *p1)
{
    char v1;

    if ((((int *)this)[this->f208 + 2] != (int)p1) && (p1->vf0() != 0)) {
        v1 = this->f208++;
        if ((unsigned char)(v1 + 1) >= 128) {
            fn_1064258b(0x3d);
        }
        ((int *)this)[this->f208 + 2] = (int)p1;
        return;
    }
}
