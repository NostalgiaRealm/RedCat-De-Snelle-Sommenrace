
/* ==== FUN_0043c370 @ 0043c370 ==== 
 * signature: undefined4 __cdecl FUN_0043c370(int param_1)
 * body: 0043c370-0043c473
 */

undefined4 __cdecl FUN_0043c370(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_00483530((byte *)s_Handling_init_cop_path_type_004b7148);
  iVar4 = FUN_004027c0(param_1);
  if (iVar4 == 0) {
    iVar4 = (&DAT_00504c5c)[param_1 * 0xd0];
    iVar5 = FUN_0043cb70(param_1);
    uVar1 = *(undefined4 *)(&DAT_0050493c + iVar5 * 0x340);
    iVar5 = FUN_0043cb70(param_1);
    uVar2 = *(undefined4 *)(&DAT_00504940 + iVar5 * 0x340);
    iVar5 = FUN_0043cb70(param_1);
    uVar3 = *(undefined4 *)(&DAT_00504944 + iVar5 * 0x340);
    iVar5 = iVar4 * 0xc4;
    iVar6 = DAT_005304e8 + *(int *)(iVar5 + 0xc + DAT_00509728) * 0xa9;
    *(undefined4 *)(iVar6 + 0x50) = uVar1;
    *(undefined4 *)(iVar6 + 0x54) = uVar2;
    *(undefined4 *)(iVar6 + 0x58) = uVar3;
    *(code **)(iVar5 + 0x50 + DAT_00509728) = FUN_00416610;
    *(undefined4 *)(iVar5 + 0x3c + DAT_00509728) = 1;
    FUN_004120b0(iVar4,1);
    FUN_00402670(iVar4,param_1);
    return 1;
  }
  return 1;
}


