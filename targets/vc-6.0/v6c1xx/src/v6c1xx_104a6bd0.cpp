// 0x104a6bd0 OPEN flags=/O2 size=146
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; S2 *f14; };
extern int g_104cee80;
int fn_10488e20(int, int, int);
int fn_104a5eff(int, S2 *, S2 *, int, int);

int __stdcall fn_104a6bd0(int p1, int p2, S2 *p3)
{
    S2 *v1;
    S2 *v3;
    S2 *v4;
    int v5;

    if (p3->f0 != 6) {
        if (p3->f0 == 0x31) {
            v1 = p3->f10;
L104a6be4:
            v3 = v1->f14;
            if (((v4 = v1->f10)->f0 & 0x1f) == 0x12) {
                v4 = ((S1 *)*(int *)v4->f14)->f8;
            }
            p3 = 0;
            if ((v5 = fn_104a5eff(p1, v4, v3, p2, (int)&p3)) && p3) {
                if (v3 == 0) {
                    fn_10488e20(1, (int)&g_104cee80, 0x9ce);
                }
                v1->f10 = p3;
                v1->f14 = 0;
            }
            return v5;
        }
        v1 = p3->f0 == 0x53 ? p3->f14 : p3;
    } else {
        v1 = p3;
    }
    goto L104a6be4;
}
