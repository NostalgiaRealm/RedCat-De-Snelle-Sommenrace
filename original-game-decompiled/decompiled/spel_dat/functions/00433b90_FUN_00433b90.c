
/* ==== FUN_00433b90 @ 00433b90 ==== 
 * signature: undefined4 __cdecl FUN_00433b90(uint param_1)
 * body: 00433b90-00433bcd
 */

undefined4 __cdecl FUN_00433b90(uint param_1)

{
  bool bVar1;
  void *pvVar2;
  uint3 extraout_var;
  uint3 extraout_var_00;
  undefined4 uVar3;
  uint3 uVar4;
  int iVar5;
  
  pvVar2 = (void *)FUN_00432960();
  bVar1 = FUN_00433b50();
  uVar4 = extraout_var;
  if (bVar1) {
    bVar1 = FUN_004336e0(pvVar2,4);
    uVar4 = extraout_var_00;
    if (!bVar1) {
      iVar5 = 0;
      pvVar2 = (void *)FUN_00432960();
      uVar3 = FUN_004334f0(pvVar2,iVar5,param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)uVar4 << 8;
}


