
/* ==== FUN_00402270 @ 00402270 ==== 
 * signature: undefined4 __cdecl FUN_00402270(int param_1)
 * body: 00402270-004022cb
 */

undefined4 __cdecl FUN_00402270(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x6c;
  if (*(float *)(&DAT_004a8180 + iVar1) <= 2.0) {
    *(undefined4 *)(&DAT_004a8180 + iVar1) = 0;
  }
  else if (10.0 < *(float *)(*(int *)(&DAT_004a8170 + iVar1) * 0xb0 + 0x84 + DAT_004e6030)) {
    return 1;
  }
  return 0;
}


