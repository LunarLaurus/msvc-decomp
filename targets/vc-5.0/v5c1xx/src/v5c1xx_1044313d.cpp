// 0x1044313d OPEN flags=/O2 size=142
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int f8; int fc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; S2 *f38; int f3c; int unk40; int unk44; int f48; int f4c; int fn_1043f95e(S2 *); int fn_1044703b(void); int fn_1044313d(int a); };
struct S2 { int fn_1041d493(int, int); int fn_1041b723(int, int); };
int fn_1041a528(int, int);
int fn_1043f912(int, int);
int fn_104177b9(int, int, int, int, int);

int S1::fn_1044313d(int a)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

    if (a) {
        goto L1044315b;
    }
    v0 = this->fn_1043f95e(this->f38);
    if (v0) {
        goto L104782b9;
    }
L1044315b:
    v2 = fn_1041a528(this->f8, 2);
    v3 = this->f34->fn_1041d493(v2, 0);
    if (!v3) {
        goto L104782c6;
    }
    fn_1043f912(this->f3c, this->fc);
    v4 = fn_104177b9(this->f3c, v3, 0, 0, 0);
    if (!v4) {
        goto L104782cc;
    }
    this->f38->fn_1041b723(this->f4c, this->f48);
    v5 = this->f38->fn_1041d493(v4, a);
    return v5;
L104782b9:
    v1 = this->fn_1044703b();
    return v1;
L104782c6:
    return v3;
L104782cc:
    return v4;
}
