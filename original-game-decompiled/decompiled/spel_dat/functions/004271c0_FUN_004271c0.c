
/* ==== FUN_004271c0 @ 004271c0 ==== 
 * signature: undefined4 __stdcall FUN_004271c0(void)
 * body: 004271c0-00427343
 */

undefined4 FUN_004271c0(void)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  
  uVar1 = 0;
  FUN_00483530((byte *)s_set_xvga_vars_allowmodex_004b069c);
  FUN_004838b0(1,0x40,1);
  FUN_00483530((byte *)s_set_xvga_vars_RESOLUTION_004b06b8);
  switch(DAT_004afbf0) {
  case 0:
    FUN_004838b0(2,0,0);
    FUN_004838b0(0,0,0);
    return 0;
  case 1:
    FUN_004838b0(2,0,0);
    FUN_004838b0(0,3,0);
    return 0;
  case 2:
    FUN_004838b0(2,0,0);
    FUN_004838b0(0,9,0);
    return 1;
  case 3:
    FUN_004838b0(2,1,0);
    FUN_004838b0(0,9,0);
    uVar1 = 1;
    DAT_004afc69 = 1;
    if (DAT_004afc79 != 0) {
      FUN_004838b0(2,4,0);
      pcVar3 = (char *)0x64;
      FUN_0048a890(100);
      pcVar2 = &DAT_004fedc4;
LAB_0042730d:
      FUN_0048a910(&DAT_004afc7d,(undefined4 *)&DAT_004afc8d,pcVar2,pcVar3);
      return 1;
    }
    break;
  case 4:
    FUN_004838b0(2,1,0);
    FUN_004838b0(0,10,0);
    uVar1 = 1;
    DAT_004afc69 = 1;
    if (DAT_004afc79 != 0) {
      FUN_004838b0(2,4,0);
      pcVar3 = (char *)0x64;
      FUN_0048a890(100);
      pcVar2 = &DAT_004fedc8;
      goto LAB_0042730d;
    }
    break;
  case 5:
    FUN_004838b0(2,0,0);
    FUN_004838b0(0,6,0);
    FUN_0047fc30(1);
    return 1;
  default:
    FUN_00483730((byte *)s__s__d____Function___s___Illegal_r_004b0704);
  }
  return uVar1;
}


