// 0x00480be7 OPEN flags=/O2 /Gr /Ow size=161
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S2 *f1c; };
struct S2 { S2 *f0; int unk4; short unk8; unsigned short fa_0 : 12; unsigned short fa_12 : 4; };
extern unsigned short g_00494400[];
extern char g_00494638[];
extern int g_0049b7c6;
extern int g_0049dde8;
int fn_00480d38(S1 *);
int fn_00480fa3(S1 *);
int fn_0048114b(S1 *, S2 *, int);
int fn_004891e4(int);
extern "C" __declspec(dllimport) int __cdecl printf(int);

void fn_00480be7(S1 *p1)
{
    int v1;
    S2 *v2;
    S2 *v3;

    fn_004891e4(8);
    if (fn_00480d38(p1) != 0) {
        return;
    }
    fn_00480fa3(p1);
    if ((v1 = g_00494638[p1->f4]) > 0) {
        if (!(short)(g_00494400[p1->f4] & 0x800)) {
            v2 = p1->f18;
            goto L00480c2b;
        }
        v2 = p1->f1c;
L00480c2b:
        fn_0048114b(p1, v2, v2->fa_0);
        if (v1 > 1) {
            g_0049dde8 += printf((int)&g_0049b7c6);
            if (v2 != p1->f1c) {
                v3 = v2->f0;
                goto L00480c6a;
            }
            v3 = p1->f18;
L00480c6a:
            fn_0048114b(p1, v3, v3->fa_0);
        }
    }
}
