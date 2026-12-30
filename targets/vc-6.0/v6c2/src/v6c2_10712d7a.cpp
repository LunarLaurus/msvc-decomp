// 0x10712d7a MATCH flags=/O2 /Gr /Ow size=63
struct S1;
struct S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S2 *f1c; };
struct S2 { S2 *f0; };
int fn_10712db9(S1 *, S2 *, int);
void fn_10702c7b(void);
void fn_10702130(void);

void fn_10712d7a(S1 *a)
{
    S2 *v0;

    if (a->f4 != 0x145) {
        fn_10712db9(a, a->f1c, (int)fn_10702c7b);
        fn_10712db9(a, a->f18, (int)fn_10702130);
        v0 = a->f18;
        if (v0) {
            fn_10712db9(a, v0->f0, (int)fn_10702130);
        }
    }
}
