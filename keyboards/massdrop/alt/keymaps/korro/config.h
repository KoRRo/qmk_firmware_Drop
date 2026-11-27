
// Passo della tinta con RGB_HUI / RGB_HUD (default 8)
#undef RGB_MATRIX_HUE_STEP
#define RGB_MATRIX_HUE_STEP 4


// Colore secondario (modificatori, underglow): 128 (complementare) meno
// N pressioni di RGB_HUI (fn+R) rispetto al colore principale
#define KORRO_MOD_STEPS 7
#define KORRO_SEC (128 - KORRO_MOD_STEPS * RGB_MATRIX_HUE_STEP)
