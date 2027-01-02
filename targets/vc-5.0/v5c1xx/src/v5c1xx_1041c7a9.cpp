// 0x1041c7a9 MATCH flags=/O2 size=71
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
    S3 *p;
    for (p = a->f10->f4; p; p = p->f4) {
        if (p->f0 & 1) {
            break;
        }
    }
    if (!p) {
        fn_10401454(a->f10->f0, ((int *)g_104cc5b4)[a->f10->f8 + 1]);
    } else {
        fn_10401437(p->f2);
    }
}
