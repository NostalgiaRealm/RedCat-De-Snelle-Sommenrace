
/* ==== FUN_00401e60 @ 00401e60 ==== 
 * signature: undefined4 __cdecl FUN_00401e60(int param_1)
 * body: 00401e60-00401eaa
 */

undefined4 __cdecl FUN_00401e60(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined8 uVar2;
  
  uVar2 = FUN_00409d80(*(int *)(&DAT_004c9f78 + param_1 * 0xe1),
                       *(int *)(DAT_00509728 + 0x24 +
                               *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4));
  if ((int)uVar2 == -1) {
    bVar1 = FUN_00401c20(param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 1;
    }
  }
  return 0;
}


