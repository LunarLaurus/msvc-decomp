// 0x107402cf MATCH flags=/O2 /Gr /Ow /Zp1 size=55
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int unk1c; int unk20; int unk24; int f28; int unk2c; int unk30; short unk34; int f36; };
S1 *fn_107010f9(char, int);
int fn_10701163(S1 *, int);
int fn_10740306(S1 *);

S1 *fn_107402cf(int a, int b, int c)
{
    S1 *v0;

    v0 = fn_107010f9(9, 0);
    v0->f28 = c;
    v0->f18 = a;
    v0->f36 = b;
    fn_10701163(v0, 0);
    fn_10740306(v0);
    return v0;
}
