// 0x1049faa7 MATCH flags=/O2 size=90
struct S1;
struct S1 { int unk0; int unk4; int f8; int fc; int f10; int fn_1041ba31(int, int); int fn_1049faa7(int a); };
int fn_10440434(int);
int fn_104065c0(int, int, int, int);
int fn_104b12e2(int);
int fn_10413df9(int, int, int);

int S1::fn_1049faa7(int a)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_10440434(this->fc);
    v1 = fn_104065c0(0x4c, this->f8, v0, this->f10);
    v2 = fn_104b12e2(v1);
    if (v2 == v1) {
        v3 = fn_10413df9(v1, this->f8, v0);
    } else {
        v3 = v2;
    }
    if (a) {
        v4 = this->fn_1041ba31(a, v3);
    } else {
        v4 = v3;
    }
    return v4;
}
