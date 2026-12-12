extern "C" float sqrtf(float);
struct Vec3 {
    float x,y,z;
    float length() const { return sqrtf(x*x+y*y+z*z); }
float distance(const Vec3& b) const { float dx,dy,dz; dz=z-b.z; dy=y-b.y; dx=x-b.x; float sum=dx*dx; sum+=dy*dy; sum+=dz*dz; return sqrtf(sum); }
    void scale(const float& s) {x*=s;y*=s;z*=s;}
};
extern "C" void func_00115C70(Vec3*, const Vec3&, const Vec3&);
extern "C" void func_00115DAC(Vec3*, const Vec3&, const Vec3&, float);
inline float clamp(float v,float lo,float hi) { if(v<lo)return lo; if(v>hi)return hi; return v; }
inline bool chase(Vec3& value,const Vec3& target,float step) {
    Vec3 delta;
    func_00115C70(&delta,target,value);
    float dist=delta.length();
    if(dist<=step) {
        value=target;
        return true;
    }
    delta.scale(1.0f/dist);
    func_00115DAC(&value,delta,value,step);
    return false;
}
extern "C" bool func_004D838C(Vec3& value,const Vec3& target,float rate,float minimum,float maximum) {
      float length=value.distance(target); float step=length*rate;
    step=clamp(step,minimum,maximum);
    return chase(value,target,step);
}
