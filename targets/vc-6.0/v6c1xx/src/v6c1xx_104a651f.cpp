// 0x104a651f MATCH flags=/O2 size=79
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int fc; int unk10; int unk14; S2 *f18; char fn_10413a7d(S2 *, int); char fn_104197df(int, int); int fn_1041363b(void); int fn_104a651f(void); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S2 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; unsigned char f3c_0 : 7; unsigned char f3c_7 : 1; };

int S1::fn_104a651f(void)
{
    S2 *v1;

    v1 = this->f18;
    if (v1) {
L104a652a:
        if (v1->f3c_7) {
            if (this->fn_10413a7d(v1, 0)) {
                goto L104a655f;
            }
        }
        v1 = v1->f1c;
        if (v1) {
            goto L104a652a;
        }
    }
    if (!(this->fn_104197df(5, 0))) {
        return 0;
    }
    if (!(this->fc == 1)) {
L104a655f:
        return 0;
    }
    return this->fn_1041363b();
}
