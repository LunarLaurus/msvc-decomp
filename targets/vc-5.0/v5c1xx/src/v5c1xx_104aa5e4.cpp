// 0x104aa5e4 OPEN flags=/O2 size=141
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; S2 *f14; };
extern int g_104dcf90;
int fn_10491a95(int, int, int);
int fn_104aa19c(int, S2 *, S2 *, int, int);

int __stdcall fn_104aa5e4(int p1, int p2, S2 *p3)
{
    S2 *v0;
    S2 *v1;
    S2 *v2;
    int v3;

    if (p3->f0 == 6) {
        v0 = p3;
        goto L104aa5f8;
    }
    if (p3->f0 != 0x31) {
        v0 = p3->f0 == 0x53 ? p3->f14 : p3;
        goto L104aa5f8;
    }
    v0 = p3->f10;
L104aa5f8:
    v1 = v0->f14;
    if (v0->f10->f0 != 0x12) {
        v2 = v0->f10;
        goto L104aa60b;
    }
    v2 = ((S1 *)*(int *)v0->f10->f10)->f8;
L104aa60b:
    p3 = 0;
    if (!(!(v3 = fn_104aa19c(p1, v2, v1, p2, (int)&p3)) || !p3)) {
        if (v1 == 0) {
            fn_10491a95(1, (int)&g_104dcf90, 0xae7);
        }
        v0->f10 = p3;
        v0->f14 = 0;
    }
    return v3;
}
