// 0x1041b734 OPEN flags=/O2 size=100
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S4 *f20; };
struct S2 { short unk0; char unk2; unsigned char f3; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { int unk0; int unk4; short f8; };
struct S4 { int unk0[16]; unsigned char f40_0 : 4; unsigned char f40_4 : 1; unsigned char f40_5 : 3; };
extern int g_104c0abc;
extern unsigned char g_104c0adc;
extern int g_104cc5b4;
int fn_104072be(S2 *);
int fn_104426b7(S3 *);
int fn_10447d2f(S2 *);
int fn_104918e0(int, S2 *);

void fn_1041b734(S2 *p1)
{
    if (g_104c0abc == 0) {
        if (p1->f3 & 4) {
            return;
        }
        if (!g_104c0adc) {
            if (fn_104072be(p1)) {
                if (fn_104426b7(p1->f10)) {
                    if (!((S1 *)((int *)g_104cc5b4)[p1->f10->f8 + 1])->f20->f40_4) {
                        fn_10447d2f(p1);
                    }
                    return;
                }
                fn_104918e0(0x106, p1);
                p1->f3 |= 4;
            }
            return;
        }
    }
}
