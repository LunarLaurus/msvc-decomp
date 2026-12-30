// 0x1078462a MATCH flags=/O2 /Gr /Ow size=42
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
extern int g_1079a1d8;
int fn_10780cf1(void);
S1 *fn_10733103(int, int);

void fn_1078462a(void)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;

    v0 = fn_10780cf1();
    if (v0) {
        v1 = v0;
        do {
            v2 = fn_10733103((int)&g_1079a1d8, v1);
            if (v2) {
                v2->f14 |= 0x10000;
            }
            v3 = fn_10780cf1();
            v1 = v3;
        } while (v1);
    }
}
