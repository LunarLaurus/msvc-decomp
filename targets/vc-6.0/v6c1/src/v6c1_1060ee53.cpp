// 0x1060ee53 MATCH flags=/O2 size=61
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int f0; int f4; S2 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; char f24; char fn_1060ee53(S2 *a); };
struct S2 { int unk0; int unk4; int f8; };
struct S3 { S4 *f0; };
struct S4 { virtual void v0(void); virtual void v1(void); virtual int v2(S2 *); };
extern S3 *g_1065ff48;

char S1::fn_1060ee53(S2 *a)
{
    S3 *v0;
    S4 *v1;

    if (!this->f0) {
        if (!this->f4) {
            this->f8 = a;
            this->f0 = a->f8;
            return 1;
        }
        v0 = g_1065ff48;
        v1 = v0->f0;
        v1->v2(a);
        this->f24 = 0;
        return 0;
    } else {
        v0 = g_1065ff48;
        v1 = v0->f0;
        v1->v2(a);
        this->f24 = 0;
        return 0;
    }
}
