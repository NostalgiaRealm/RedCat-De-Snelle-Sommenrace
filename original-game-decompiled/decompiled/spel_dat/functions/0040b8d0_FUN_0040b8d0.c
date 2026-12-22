
/* ==== FUN_0040b8d0 @ 0040b8d0 ==== 
 * signature: undefined4 __cdecl FUN_0040b8d0(float param_1)
 * body: 0040b8d0-0040b9db
 */

undefined4 __cdecl FUN_0040b8d0(float param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if (0.0 <= *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1)) {
    *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 1;
    *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
    FUN_00413f50(param_1);
    piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
    FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
    FUN_00412840(*piVar1);
    FUN_00412720(*piVar1);
    fVar5 = FUN_00464af0(0x509578);
    *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) =
         (float)((float10)*(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) - fVar5);
    puVar3 = (undefined4 *)FUN_0044cb20();
    uVar4 = FUN_0044d220(puVar3);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fa8 + (int)param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
  FUN_00413f50(param_1);
  piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  FUN_00412840(*piVar1);
  FUN_00412720(*piVar1);
  *(undefined4 *)(DAT_00509728 + 0xa0 + *piVar1 * 0xc4) = 0;
  iVar2 = *piVar1;
  *(undefined4 *)(DAT_00509728 + 0x98 + iVar2 * 0xc4) = 0x41200000;
  return iVar2 * 0x31 & 0xffffff00;
}


