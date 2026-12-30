// 0x00403547 MATCH flags=/O1 /MD size=23
struct Rec { int unk0; int unk4; int unk8; int rest[7]; };

extern "C" void *fn_00405495(unsigned int);

extern "C" Rec *fn_00403547(int value)
{
    Rec *r = (Rec *)fn_00405495(sizeof(Rec));
    r->unk0 = 0;
    r->unk8 = 0;
    r->unk4 = value;
    return r;
}
