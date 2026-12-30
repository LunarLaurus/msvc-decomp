// 0x10624112 OPEN flags=/O2 size=96
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { short f0; short unk2; int unk4; unsigned int f8; int fc; };
int fn_10624172(short);
int fn_10624269(int);
int fn_1063e6b3(int);

int fn_10624112(S1 *p1)
{
    int v0;
    unsigned short v4;
    int v2;
    int v3;

    if (2 & ((v4 = p1->f0) >> 8)) {
        p1->fc = v3 = fn_1063e6b3(p1->f8);
        return v3;
    }
    if ((v4 >> 8) & 4) {
        p1->fc = v0 = fn_10624269(p1->f8);
        return v0;
    }
    return (char)v4 & -0x80 ? 3 : 8 & (v4 >> 8) ? 2 : !(v2 = v4) ? 0 : v2 == 0x802 ? 2 : fn_10624172(v4);
}
