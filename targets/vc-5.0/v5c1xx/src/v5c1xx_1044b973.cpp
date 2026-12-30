// 0x1044b973 MATCH flags=/O2 size=87
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S3 *f20; };
struct S2 { int f0; int unk4; int unk8; int unkc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
int fn_10444ed0(int, S1 *, int, int);
int fn_1044b9ca(S2 *, S1 *, int);
int fn_1043d2a6(int, S2 *);
int fn_1044b9e2(void);
int fn_1043d2f2(int, int);

int fn_1044b973(S1 *a, int b)
{
    int v0;
    S2 loc0;

    v0 = fn_10444ed0(1, a, a->f20->f30, b);
    fn_1044b9ca(&loc0, a, 0);
    fn_1043d2a6(v0, &loc0);
    fn_1043d2f2(v0, fn_1044b9e2());
    return v0;
}
