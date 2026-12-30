// 0x10451e46 MATCH flags=/O2 size=78
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S2 { int f0; int unk4; int unk8; int unkc; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
int fn_1043bb5b(int, S1 *, int, int);
int fn_10451e94(S2 *, S1 *, int);
int fn_1043a660(int, S2 *);
int fn_10451eac(void);
int fn_1043a6ac(int, int);

int fn_10451e46(S1 *a, int b)
{
    int v0;
    S2 loc0;

    v0 = fn_1043bb5b(1, a, a->f24->f30, b);
    fn_10451e94(&loc0, a, 0);
    fn_1043a660(v0, &loc0);
    fn_1043a6ac(v0, fn_10451eac());
    return v0;
}
