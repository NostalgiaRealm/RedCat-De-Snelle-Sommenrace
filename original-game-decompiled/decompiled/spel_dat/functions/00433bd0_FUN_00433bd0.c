
/* ==== FUN_00433bd0 @ 00433bd0 ==== 
 * signature: undefined4 __cdecl FUN_00433bd0(int param_1, uint param_2)
 * body: 00433bd0-00433c10
 */

undefined4 __cdecl FUN_00433bd0(int param_1,uint param_2)

{
  bool bVar1;
  void *pvVar2;
  uint3 extraout_var;
  uint3 extraout_var_00;
  undefined4 uVar3;
  uint3 uVar4;
  
  pvVar2 = (void *)FUN_00432960();
  bVar1 = FUN_00433b70();
  uVar4 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_004336e0(pvVar2,4);
    uVar4 = extraout_var_00;
    if (!bVar1) {
      pvVar2 = (void *)FUN_00432960();
      uVar3 = FUN_004334f0(pvVar2,param_1,param_2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)uVar4 << 8;
}


