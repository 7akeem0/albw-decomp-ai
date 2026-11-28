struct Element {
    unsigned prefix[2];
    float x, y, z, w;
    Element();
};
Element::Element() : x(0), y(0), z(0), w(1) {}
