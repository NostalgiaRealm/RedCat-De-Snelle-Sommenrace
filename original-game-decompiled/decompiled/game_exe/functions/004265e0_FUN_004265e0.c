
/* ==== FUN_004265e0 @ 004265e0 ==== 
 * signature: undefined4 __stdcall FUN_004265e0(void)
 * body: 004265e0-0042678a
 */

undefined4 FUN_004265e0(void)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  FUN_00461040(s_set_xvga_vars_allowmodex_0048b344);
  FUN_00461390(1,0x40,1);
  FUN_00461040(s_set_xvga_vars_RESOLUTION_0048b360);
  switch(DAT_0048a898) {
  case 0:
    FUN_00461390(2,0,0);
    FUN_00461390(0,0,0);
    return 0;
  case 1:
    FUN_00461390(2,0,0);
    FUN_00461390(0,3,0);
    return 0;
  case 2:
    FUN_00461390(2,0,0);
    FUN_00461390(0,9,0);
    return 1;
  case 3:
    FUN_00461390(2,1,0);
    FUN_00461390(0,9,0);
    uVar1 = 1;
    DAT_0048a911 = 1;
    if (DAT_0048a921 != 0) {
      FUN_00461390(2,4,0);
      FUN_00468030(100);
      pcVar2 = &DAT_004d4ab0;
LAB_00426754:
      FUN_004680b0((undefined4 *)&DAT_0048a925,&DAT_0048a935,pcVar2);
      return 1;
    }
    break;
  case 4:
    FUN_00461390(2,1,0);
    FUN_00461390(0,10,0);
    uVar1 = 1;
    DAT_0048a911 = 1;
    if (DAT_0048a921 != 0) {
      FUN_00461390(2,4,0);
      FUN_00468030(100);
      pcVar2 = &DAT_004d4ab4;
      goto LAB_00426754;
    }
    break;
  case 5:
    FUN_00461390(2,0,0);
    FUN_00461390(0,6,0);
    FUN_0045bfb0(1);
    return 1;
  default:
    FUN_004611f0(s__s__d____Function___s___Illegal_r_0048b3ac);
  }
  return uVar1;
}


