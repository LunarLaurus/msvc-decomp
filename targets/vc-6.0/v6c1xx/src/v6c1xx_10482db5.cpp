// 0x10482db5 MATCH flags=/O2 size=50
typedef struct S1 S1;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; short f10; };
S1 *fn_1043ea3d(int);

short fn_10482db5(int p1, short p2)
{
    S1 *v0;

    if (v0 = fn_1043ea3d(p1)) {
        if ((v0->f0 != 0x65) || !v0->f10) {
            return 0;
        }
        if (!p2 || (p2 == v0->f10)) {
            return v0->f10;
        }
    }
    return 0;
}
