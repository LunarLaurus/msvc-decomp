// 0x10445a9a MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4[15]; int f40; int fn_10445a9a(S2 *); };
struct S2 { unsigned char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };

int S1::fn_10445a9a(S2 *p1)
{
    int v1;
    int v2;

    this->f40 = v1 = this->f40 | 0x20;
    this->f40 = (((((v1 << 0x1f) >> 0x1f) ^ v1) & 1) ^ v1) | ((p1->f0 >> 3) & 1);
    this->f0 = v2 = p1->f1c;
    return v2;
}
