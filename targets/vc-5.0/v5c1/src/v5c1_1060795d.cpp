// 0x1060795d OPEN flags=/O2 size=95
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int f0; int f4; };
struct S2 { int fn_10609883(void); };
struct S3 { virtual void v0(void); virtual void v1(void); virtual S5 *v2(int); S1 *fn_1060795d(S4 *a); };
struct S4 { int unk0; int unk4; int f8; };
struct S5 { int f0; };
extern S1 *g_10659010;
extern int g_10659014;
int fn_1060e7b6(int, S4 *, int);

S1 *S3::fn_1060795d(S4 *a)
{
    S5 *v0;
    int v1;
    S1 *v2;

    v0 = this->v2(a->f8);
    if (!v0) {
        return 0;
    }
    v1 = fn_1060e7b6(v0->f0, a, 0);
    if (v1) {
        v2 = g_10659010;
        g_10659010 = (S1 *)((char *)g_10659010 + 8);
        if ((unsigned int)((int)v2 + 8) > (unsigned int)g_10659014) {
            ((S2 *)&g_10659010)->fn_10609883();
        }
        if (v2) {
            v2->f0 = v1;
            v2->f4 = 0;
            return v2;
        }
        return 0;
    } else {
        return 0;
    }
}
