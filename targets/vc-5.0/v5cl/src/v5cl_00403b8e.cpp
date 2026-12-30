// 0x00403b8e MATCH flags=/O1 /MD size=41
struct Rec { Rec *next; int unk4; int unk8; Rec *link; };
extern "C" Rec **fn_00403b8e(Rec *r)
{
    Rec **last = 0;
    Rec **first = 0;
    Rec **p;

    while (r) {
        p = &r->link;
        if (!last)
            first = p;
        else
            *last = (Rec *)p;
        r = r->next;
        last = p;
    }
    if (last)
        *last = 0;
    return first;
}
