// 0x1041c7a9 OPEN flags=/O2 size=71
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { short f0; short unk2; S3 *f4; short f8; };
struct S3 { char f0; char unk1; short f2; S3 *f4; };
extern int g_104cc5b4;
int fn_10401437(short);
int fn_10401454(short, int);

void fn_1041c7a9(S1 *a)
{
    S3 *v3;

    v3 = a->f10->f4;
    if (v3) {
        while (1) {
            if ((v3->f0 & 1)) {
                goto L1041c7c3;
            }
            v3 = v3->f4;
            if (!(v3)) break;
        }
L1041c7c3:
        if (v3) {
            fn_10401437(v3->f2);
            return;
        }
    }
    fn_10401454(a->f10->f0, ((int *)g_104cc5b4)[a->f10->f8 + 1]);
}
