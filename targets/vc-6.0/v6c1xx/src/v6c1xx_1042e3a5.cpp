// 0x1042e3a5 OPEN flags=/O2 size=86
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned short f0; short unk2; int unk4; unsigned int f8; int fc; };
int fn_1042addd(int);
int fn_1042e3fb(short);
int fn_1043da32(int);

int fn_1042e3a5(S1 *p1)
{
    int v3;
    int v2;
    int v1;

    if ((char)(p1->f0 >> 8) & 1) {
        v1 = fn_1043da32(v2 = p1->f8);
        p1->fc = v1;
        return v1;
    }
    if ((bool)((p1->f0 >> 9) & 1)) {
        p1->fc = v3 = fn_1042addd(p1->f8);
        return v3;
    }
    return !(bool)((p1->f0 >> 10) & 1) ? fn_1042e3fb(p1->f0) : 2;
}
