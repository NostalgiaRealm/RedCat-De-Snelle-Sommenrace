
/* ==== FUN_004021a0 @ 004021a0 ==== 
 * signature: undefined4 __cdecl FUN_004021a0(int param_1)
 * body: 004021a0-004021eb
 */

undefined4 __cdecl FUN_004021a0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined8 uVar2;
  
  uVar2 = FUN_0040cb10(*(float *)(&DAT_004a0a30 + param_1 * 0x6c),
                       *(int *)((int)*(float *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 0x20 +
                               DAT_004de6c8));
  if ((int)uVar2 == -1) {
    bVar1 = FUN_00401f70(param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 1;
    }
  }
  return 0;
}


