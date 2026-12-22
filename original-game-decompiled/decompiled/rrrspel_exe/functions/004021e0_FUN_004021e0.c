
/* ==== FUN_004021e0 @ 004021e0 ==== 
 * signature: undefined4 __cdecl FUN_004021e0(int param_1)
 * body: 004021e0-0040222b
 */

undefined4 __cdecl FUN_004021e0(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined8 uVar2;
  
  uVar2 = FUN_0040cc20(*(float *)(&DAT_004a8170 + param_1 * 0x6c),
                       *(int *)((int)*(float *)(&DAT_004a8170 + param_1 * 0x6c) * 0xb0 + 0x20 +
                               DAT_004e6030));
  if ((int)uVar2 == -1) {
    bVar1 = FUN_00401fb0(param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 1;
    }
  }
  return 0;
}


