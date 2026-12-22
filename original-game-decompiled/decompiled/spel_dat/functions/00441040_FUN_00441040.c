
/* ==== FUN_00441040 @ 00441040 ==== 
 * signature: undefined4 __cdecl FUN_00441040(int param_1)
 * body: 00441040-00441147
 */

undefined4 __cdecl FUN_00441040(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  float unaff_EDI;
  
  iVar1 = (&DAT_00504c5c)[param_1 * 0xd0];
  iVar5 = FUN_0043cb70(param_1);
  uVar2 = *(undefined4 *)(&DAT_0050493c + iVar5 * 0x340);
  iVar5 = FUN_0043cb70(param_1);
  fVar3 = *(float *)(&DAT_00504940 + iVar5 * 0x340);
  iVar5 = FUN_0043cb70(param_1);
  uVar4 = *(undefined4 *)(&DAT_00504944 + iVar5 * 0x340);
  iVar5 = iVar1 * 0xc4;
  iVar6 = DAT_005304e8 + *(int *)(iVar5 + 0xc + DAT_00509728) * 0xa9;
  *(undefined4 *)(iVar6 + 0x50) = uVar2;
  *(float *)(iVar6 + 0x54) = fVar3;
  *(undefined4 *)(iVar6 + 0x58) = uVar4;
  *(undefined4 *)(iVar5 + 0x3c + DAT_00509728) = 1;
  *(code **)(iVar5 + 0x50 + DAT_00509728) = FUN_00416610;
  iVar5 = DAT_00509728 + iVar5;
  iVar6 = FUN_0046bea0(&DAT_0050ab18,DAT_005005cc,uVar2,fVar3,uVar4,unaff_EDI);
  *(int *)(iVar5 + 0x1c) = iVar6;
  FUN_004077b0(iVar1,3,5,0xffffffff,param_1);
  return 1;
}


