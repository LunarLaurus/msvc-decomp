// 0x1043d492 MATCH flags=/O2 size=78
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int f28; S1 *f2c; };
struct S2 { int f0; };
int fn_10410e63(int);
S2 *fn_10410115(int, int, int);
int fn_10410e78(void);

int fn_1043d492(S1 *a, int b)
{
    int v2;
    S2 *v8;

    fn_10410e63(5);
    v8 = fn_10410115(0, 0, b);
    v2 = a->f28;
    if (v2) {
        do {
            v8 = fn_10410115(0, v8->f0, v2);
            a = a->f2c;
            v2 = a->f28;
        } while (v2);
    } else {
    }
    fn_10410e78();
    return v8->f0;
}
