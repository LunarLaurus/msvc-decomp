// 0x0048710f MATCH flags=/O2 /Gr /Ow size=45
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_0048fb68;
int fn_004852f1(void);
S1 *fn_0042617d(int, int);

void fn_0048710f(void)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;

    v0 = fn_004852f1();
    if (v0) {
        v1 = v0;
        do {
            v2 = fn_0042617d((int)&g_0048fb68, v1);
            if (v2) {
                v2->f14 |= 0x10000;
            }
            v3 = fn_004852f1();
            v1 = v3;
        } while (v1);
    }
}
