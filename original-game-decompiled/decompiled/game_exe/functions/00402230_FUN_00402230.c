
/* ==== FUN_00402230 @ 00402230 ==== 
 * signature: undefined4 __cdecl FUN_00402230(int param_1)
 * body: 00402230-0040228b
 */

undefined4 __cdecl FUN_00402230(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x6c;
  if (*(float *)(&DAT_004a0a40 + iVar1) <= 2.0) {
    *(undefined4 *)(&DAT_004a0a40 + iVar1) = 0;
  }
  else if (10.0 < *(float *)(*(int *)(&DAT_004a0a30 + iVar1) * 0xb0 + 0x84 + DAT_004de6c8)) {
    return 1;
  }
  return 0;
}


