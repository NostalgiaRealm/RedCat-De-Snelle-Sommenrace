
/* ==== FUN_0044c310 @ 0044c310 ==== 
 * signature: undefined __fastcall FUN_0044c310(undefined4 * param_1)
 * body: 0044c310-0044c3e8
 */

void __fastcall FUN_0044c310(undefined4 *param_1)

{
  DWORD DVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = 1;
  DVar1 = GetTickCount();
  param_1[9] = DVar1;
  puVar2 = (undefined4 *)FUN_0044b590((int)param_1);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  iVar3 = DAT_005304e8 + param_1[1] * 0xa9;
  *(undefined4 *)(iVar3 + 0x80) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x84) = 0x3f800000;
  puVar2 = &DAT_004a92bc;
  *(undefined4 *)(iVar3 + 0x88) = 0x3f800000;
  do {
    if (param_1[3] == puVar2[-0x16]) {
      *puVar2 = 0xffffffff;
      puVar2[-2] = 0;
    }
    puVar2 = (undefined4 *)((int)puVar2 + 0x72);
  } while ((int)puVar2 < 0x4a9412);
  if (param_1[3] == DAT_005005b0) {
    DAT_0050064c = 0xffffffff;
    DAT_00500644 = 0;
  }
  return;
}


