
/* ==== FUN_0042f870 @ 0042f870 ==== 
 * signature: undefined __cdecl FUN_0042f870(int param_1)
 * body: 0042f870-0042f91c
 */

void __cdecl FUN_0042f870(int param_1)

{
  int iVar1;
  
  if ((((DAT_004d57dc == 0) || (DAT_004d57dc == 7)) || (DAT_004d57dc == 8)) && (DAT_004d6650 != 0))
  {
    iVar1 = DAT_004de6c8 + param_1 * 0xb0;
    if (*(int *)(iVar1 + 0x1c) < *(int *)(iVar1 + 0x18)) {
      FUN_0042f760();
      if (DAT_004d5838 <= DAT_004d5834) {
        FUN_00461040(s_car_is_finished_0048e9a4);
        FUN_0042f850();
        FUN_0042a8f0(3);
        *(undefined4 *)(DAT_004d5be8 * 0xb0 + 0x2c + DAT_004de6c8) = 1;
        DAT_004d5c14 = 1;
        return;
      }
    }
    else {
      FUN_00461040(s_car_is_trying_to_finish_illegal_0048e9b8);
      DAT_004d6650 = 0;
    }
  }
  return;
}


