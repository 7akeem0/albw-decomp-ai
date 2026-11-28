
typedef unsigned char u8;

struct Curve { u8 pad[3]; u8 count; };

float func_00689F5C(Curve* c, float* arr, float x) {
  if (x < 0.0f) return arr[0];
  int n = c->count;
  float u = x * (float)(n - 1);
  int i = (int)(x * (float)(n - 1));
  if (i >= n - 1) return arr[i];
  return arr[i] + (arr[i + 1] - arr[i]) * (u - (float)i);
}
