// 0x00403df0 MATCH flags=/O1 /MD size=23
struct Link { Link *next; };

extern "C" Link *fn_00403df0(Link *p)
{
    Link *prev = 0;
    Link *next;

    while (p) {
        next = p->next;
        p->next = prev;
        prev = p;
        p = next;
    }
    return prev;
}
