
/* ==== FUN_0042b46a @ 0042b46a ==== 
 * signature: undefined __thiscall FUN_0042b46a(void * this, int param_1)
 * body: 0042b46a-0042b523
 */

void __thiscall FUN_0042b46a(void *this,int param_1)

{
  int iVar1;
  
  if (DAT_0047c8ac == 0) {
    FUN_004265ba((byte *)s__s__d_____draw_mouse__Mouse_is_n_0046b6d4);
  }
  if (DAT_0046ac3c == 1) {
    FUN_004265ba((byte *)s__s__d_____draw_mouse__You_can_t_c_0046b710);
  }
  if ((DAT_0046ac3c == 2) && (DAT_0047c8b4 == 0)) {
    FUN_004265ba((byte *)s__s__d_____draw_mouse__No_mouse_a_0046b760);
  }
  iVar1 = *(int *)(*(int *)(DAT_0047cf30 + 8 + DAT_0046ac34 * 0xc) + 4 + DAT_0046ac38 * 8);
  FUN_0042ade3(param_1);
  FUN_0042d85e(param_1,iVar1,DAT_0047c8a4,DAT_0047c8a8,3);
  return;
}


