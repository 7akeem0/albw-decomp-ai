#ifndef ASTRA_ANIMATION_SLOT_H
#define ASTRA_ANIMATION_SLOT_H

#include "layout.h"

// The three-argument registration form also occurs in the matched 0046A86C panel.
inline void registerAnimation(LayoutRenderer* renderer, int slot,
                              const SafeText_006F5980& name) {
    renderer->func_00166C20(slot, name, 0);
}

#endif
