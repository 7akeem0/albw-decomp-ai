struct Link { Link* prev; Link* next; };


struct List {


    Link root;


    unsigned count;


    int offset;


};





struct Item {

    virtual void slot00();

    virtual void slot04();

    virtual void slot08();

    virtual void update();
    void updateIfActive();

};


struct ItemController { char unknown00[0x48]; List list; };


unsigned func_0051E300(Item*);


void func_0012C85C(ItemController*);


struct ItemIterator {


    Item* item;


    int offset;





    ItemIterator(Link* link, int off)


        : item(reinterpret_cast<Item*>(reinterpret_cast<char*>(link) - off)), offset(off) {}





    Item* get() const { return item; }


    void step() {


        Link* next = reinterpret_cast<Link*>(reinterpret_cast<char*>(item) + offset)->next;


        item = reinterpret_cast<Item*>(reinterpret_cast<char*>(next) - offset);


    }


    bool operator!=(const ItemIterator& other) const { return get() != other.get(); }


};


static ItemIterator begin(List& list) { return ItemIterator(list.root.next, list.offset); }


static ItemIterator end(List& list) { return ItemIterator(&list.root, list.offset); }


void Item::updateIfActive() {
    if (func_0051E300(this))
        update();
}
void func_004451A8(ItemController* self)


{


    for (ItemIterator it = begin(self->list); it != end(self->list); it.step()) {


        it.get()->updateIfActive();


    }


    func_0012C85C(self);


}
