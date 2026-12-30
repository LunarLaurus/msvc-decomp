// 0x00403d16 MATCH flags=/O1 /MD size=23
struct Rec { int unk0; int unk4; int unk8; int rest[7]; };

extern "C" void *fn_00405f91(unsigned int);

extern "C" Rec *fn_00403d16(int value)
{
    Rec *r = (Rec *)fn_00405f91(sizeof(Rec));
    r->unk0 = 0;
    r->unk8 = 0;
    r->unk4 = value;
    return r;
}
