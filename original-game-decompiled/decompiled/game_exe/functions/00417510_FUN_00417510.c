
/* ==== FUN_00417510 @ 00417510 ==== 
 * signature: undefined __stdcall FUN_00417510(void)
 * body: 00417510-0041764b
 */

void FUN_00417510(void)

{
  int iVar1;
  int *piVar2;
  
  FUN_00415d40(9);
  iVar1 = FUN_00464250(0x20);
  if (iVar1 != 0) {
    return;
  }
  do {
    switch(DAT_004a2ddc) {
    case 0:
      DAT_004a2ddc = FUN_004172e0();
      break;
    case 1:
      FUN_00416fd0();
      break;
    case 2:
      FUN_00416c30();
      break;
    case 3:
      FUN_00416b30();
      goto LAB_00417614;
    case 4:
      FUN_00416a30();
      goto LAB_00417614;
    case 5:
      FUN_00416930();
      goto LAB_00417614;
    case 6:
      FUN_00416830();
      goto LAB_00417614;
    case 7:
      DAT_004a2ddc = FUN_00415e70();
      break;
    case 8:
      DAT_004a2ddc = FUN_00416230();
      break;
    case 9:
      DAT_004a2ddc = FUN_00416530();
      break;
    case 10:
      FUN_00415d70();
      goto LAB_00417614;
    case 0xb:
      piVar2 = (int *)FUN_0046d830(s_CARS_DAT_004857a8,&DAT_004857a4);
      if (piVar2 != (int *)0x0) {
        FUN_0046d6b0(&DAT_004a1c48,0x7c,10,piVar2);
        FUN_0046d6b0(&DAT_004a1b58,0x18,10,piVar2);
        FUN_0046d630(piVar2);
      }
      FUN_00415d40(0x20);
      FUN_00415d40(9);
LAB_00417614:
      DAT_004a2ddc = 0;
      break;
    case 0xc:
      FUN_00415d40(0x20);
      FUN_00415d40(9);
      DAT_004a2ddc = 0;
      return;
    }
    iVar1 = FUN_00464250(0x20);
    if (iVar1 != 0) {
      return;
    }
  } while( true );
}


