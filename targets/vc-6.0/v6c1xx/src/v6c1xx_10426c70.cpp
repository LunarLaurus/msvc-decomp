// 0x10426c70 MATCH flags=/O2 size=61
struct S1;
struct S2;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; S2 *f30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; void fn_10426c70(int a); };
struct S2 { int unk0; unsigned int f4; int f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; int unk40; int f44; int f48; int fn_10412005(int); };
int fn_10411aed(int, int, int);

void S1::fn_10426c70(int a)
{
    int v58;
    int v68;
    S2 *v2;
    S2 *v1;

    v58 = fn_10411aed(0x64, this->f30->f8, this->f4);
    v1 = this->f30;
    v68 = this->f48;
    v1->f44 = this->f44;
    v1->f48 = v68;
    v2 = this->f30;
    v2->f4 = v58;
    v2->fn_10412005(a);
}
