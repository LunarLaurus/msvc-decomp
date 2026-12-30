// 0x00410378 MATCH flags=/O2 /Gr /Ow size=63
struct S1;
struct S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S2 *f18; S2 *f1c; };
struct S2 { S2 *f0; };
int fn_004103b7(S1 *, S2 *, int);
void fn_00402763(void);
void fn_004022b4(void);

void fn_00410378(S1 *a)
{
    S2 *v0;

    if (a->f4 != 0x11c) {
        fn_004103b7(a, a->f1c, (int)fn_00402763);
        fn_004103b7(a, a->f18, (int)fn_004022b4);
        v0 = a->f18;
        if (v0) {
            fn_004103b7(a, v0->f0, (int)fn_004022b4);
        }
    }
}
