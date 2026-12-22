
/* ==== FUN_00437f60 @ 00437f60 ==== 
 * signature: undefined4 __cdecl FUN_00437f60(int param_1)
 * body: 00437f60-00437fbc
 */

undefined4 __cdecl FUN_00437f60(int param_1)

{
  int iVar1;
  float unaff_ESI;
  
  iVar1 = *(int *)(DAT_00509728 + 0x14 + param_1 * 0xc4);
  if (iVar1 == 0) {
    iVar1 = FUN_00436ed0(param_1,4.0,unaff_ESI);
    if (iVar1 != 0) {
      FUN_00436890(param_1,0);
    }
  }
  else if (iVar1 == 1) {
    FUN_00437060(param_1,0x4fb,4.0);
    return 1;
  }
  return 1;
}


