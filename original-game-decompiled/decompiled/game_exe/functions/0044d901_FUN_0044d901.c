
/* ==== FUN_0044d901 @ 0044d901 ==== 
 * signature: undefined4 * __fastcall FUN_0044d901(undefined4 * param_1)
 * body: 0044d901-0044da89
 */

undefined4 * __fastcall FUN_0044d901(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  FUN_00420ce0(param_1 + 4);
  FUN_00420ce0(param_1 + 0x14);
  FUN_00420ce0(param_1 + 0x17);
  FUN_00420ce0(param_1 + 0x1a);
  FUN_00420ce0(param_1 + 0x1d);
  FUN_00420ce0(param_1 + 0x20);
  *param_1 = 2;
  *(undefined4 *)((int)param_1 + 0xa1) = 1;
  param_1[0x23] = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x95) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x99) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x91) = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[1] = 0xffffffff;
  puVar1 = (undefined4 *)FUN_00409730(local_10,0,0,0);
  param_1[0x14] = *puVar1;
  param_1[0x15] = puVar1[1];
  param_1[0x16] = puVar1[2];
  puVar1 = (undefined4 *)FUN_00409730(local_1c,0,0,0);
  param_1[0x1d] = *puVar1;
  param_1[0x1e] = puVar1[1];
  param_1[0x1f] = puVar1[2];
  puVar1 = (undefined4 *)FUN_00409730(local_28,0,0,0);
  param_1[0x17] = *puVar1;
  param_1[0x18] = puVar1[1];
  param_1[0x19] = puVar1[2];
  puVar1 = (undefined4 *)FUN_00409730(local_34,0x3f800000,0x3f800000,0x3f800000);
  param_1[0x20] = *puVar1;
  param_1[0x21] = puVar1[1];
  param_1[0x22] = puVar1[2];
  puVar1 = &DAT_00505518;
  puVar3 = param_1 + 4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(code **)((int)param_1 + 0x9d) = FUN_0044d877;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)((int)param_1 + 0xa5) = 0;
  return param_1;
}


