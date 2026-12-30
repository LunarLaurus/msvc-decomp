// 0x1041df06 MATCH flags=/O2 size=75
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; unsigned int f28; S1 *f2c; };
struct S2 { int f0; };
int fn_10413ce3(int);
S2 *fn_1040e772(int, int, int);
int fn_10414122(void);

int fn_1041df06(S1 *a, int b)
{
    S2 *v8;

    fn_10413ce3(5);
    for (v8 = fn_1040e772(0, 0, b); a->f28; a = a->f2c) {
        v8 = fn_1040e772(0, v8->f0, a->f28);
    }
    fn_10414122();
    return v8->f0;
}
