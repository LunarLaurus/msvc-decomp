// 0x106079bc OPEN flags=/O2 size=101
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; S3 *f4; };
struct S2 { int fn_10609883(void); };
struct S3 { int unk0; int unk4; int unk8; int unkc; int f10; int f14; S1 *fn_106079bc(S4 *a); };
struct S4 { int unk0; int unk4; int f8; };
extern S1 *g_10659010;
extern int g_10659014;
int fn_10607a21(int, S4 *);

S1 *S3::fn_106079bc(S4 *a)
{
    int v0;
    int v1;
    S1 *v2;

    v0 = this->f10;
    if (v0) {
        v1 = fn_10607a21(((int *)v0)[(this->f14 & a->f8) & 0xffff], a);
        if (!v1) {
            return 0;
        }
        v2 = g_10659010;
        g_10659010 = (S1 *)((char *)g_10659010 + 8);
        if ((unsigned int)((int)v2 + 8) > (unsigned int)g_10659014) {
            ((S2 *)&g_10659010)->fn_10609883();
        }
        if (v2) {
            v2->f0 = v1;
            v2->f4 = this;
            return v2;
        }
        return 0;
    } else {
        return 0;
    }
}
