struct Matrix { float elements[16]; };

extern "C" void func_001150B8(Matrix* dest, const Matrix* src) {
    if (src == dest) return;

    float v0 = src->elements[0];
    float v1 = src->elements[1];
    float v2 = src->elements[2];
    float v3 = src->elements[3];
    float v4 = src->elements[4];
    float v5 = src->elements[5];
    float v6 = src->elements[6];
    float v7 = src->elements[7];
    float v8 = src->elements[8];
    float v9 = src->elements[9];
    float v10 = src->elements[10];
    float v11 = src->elements[11];
    float v12 = src->elements[12];
    float v13 = src->elements[13];
    float v14 = src->elements[14];
    float v15 = src->elements[15];

    dest->elements[0] = v0;
    dest->elements[1] = v1;
    dest->elements[2] = v2;
    dest->elements[3] = v3;
    dest->elements[4] = v4;
    dest->elements[5] = v5;
    dest->elements[6] = v6;
    dest->elements[7] = v7;
    dest->elements[8] = v8;
    dest->elements[9] = v9;
    dest->elements[10] = v10;
    dest->elements[11] = v11;
    dest->elements[12] = v12;
    dest->elements[13] = v13;
    dest->elements[14] = v14;
    dest->elements[15] = v15;
}
