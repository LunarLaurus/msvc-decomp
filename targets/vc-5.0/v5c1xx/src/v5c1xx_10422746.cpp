// 0x10422746 OPEN flags=/O2 size=54
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
struct Short { short i; };
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; S3 *f10; };
struct S3 { short f0; short unk2; int unk4; int f8; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
int fn_10403fc2(int);
int fn_1043d4e0(int, int);
int fn_104af437(S1 *, S4 *);
int fn_104af4ae(S1 *, S4 *);

void fn_10422746(S1 *p1, int p2)
{
    S3 *v1;
    Short v2;
    S4 *v6;
    int v7;

    v2.i = 0;
    v1 = p1->f20->f10;
    while ((v1 != 0) && (v2.i < v1->f0) ? 1 : 0) {
        if ((v6 = (S4 *)*((int *)v1->f8 + v2.i++))->f20) {
            if (p2 == 0) {
                v7 = fn_10403fc2(0);
                goto L10465c6a;
            }
            v7 = fn_104af437(p1, v6);
L10465c6a:
            fn_1043d4e0(fn_104af4ae(p1, v6), v7);
        }
    }
}
