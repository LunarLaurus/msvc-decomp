// 0x10638676 MATCH flags=/O2 size=15
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int fn_10606c5a(int); int fn_10638676(void); };

int S1::fn_10638676(void)
{
    int v0;
    int v1;

    v0 = this->f20;
    if (!v0) {
        v1 = this->fn_10606c5a(3);
    } else {
        v1 = v0;
    }
    return v1;
}
