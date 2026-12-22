
/* ==== FUN_0041f0a0 @ 0041f0a0 ==== 
 * signature: undefined __fastcall FUN_0041f0a0(int param_1)
 * body: 0041f0a0-0041f155
 */

void __fastcall FUN_0041f0a0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = param_1 + 0x18;
  puVar3 = (undefined4 *)FUN_0041f020(iVar1);
  piVar2 = (int *)*puVar3;
  iVar8 = param_1 + 4;
  iVar7 = *piVar2;
  uVar4 = FUN_0041e820(iVar8);
  uVar5 = FUN_0041e820(uVar4);
  puVar3 = (undefined4 *)FUN_0041f020(iVar8);
  uVar4 = *puVar3;
  uVar6 = FUN_0041e820(iVar1);
  uVar6 = FUN_0041e820(uVar6);
  iVar7 = (**(code **)(iVar7 + 0x14))(piVar2,uVar6,uVar4,uVar5);
  if (iVar7 < 0) {
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar1);
    FUN_0041e820(iVar8);
    FUN_0041e820(iVar8);
    FUN_0041e820(iVar8);
    FUN_0041e820(iVar8);
    FUN_004014f6((byte *)s_FAILED_rendering_from___d___d____00437070);
  }
  return;
}


