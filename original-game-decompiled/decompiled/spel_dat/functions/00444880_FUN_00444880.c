
/* ==== FUN_00444880 @ 00444880 ==== 
 * signature: undefined __cdecl FUN_00444880(undefined4 * param_1, undefined4 * param_2)
 * body: 00444880-004449c1
 */

void __cdecl FUN_00444880(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049dcd2;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    FUN_0042b7e0(param_1 + 8,param_2 + 8,0,0xffffffff);
    local_4._0_1_ = 1;
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    FUN_0042b7e0(param_1 + 0xc,param_2 + 0xc,0,0xffffffff);
    puVar1 = param_1 + 0x10;
    local_4._0_1_ = 2;
    *(undefined1 *)puVar1 = *(undefined1 *)(param_2 + 0x10);
    FUN_0040b210(puVar1,'\0');
    FUN_0042b7e0(puVar1,param_2 + 0x10,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,3);
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
    if (param_2[0x15] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)(param_2[0x16] - param_2[0x15]) >> 2;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    puVar2 = operator_new(iVar3 << 2);
    param_1[0x15] = puVar2;
    puVar1 = (undefined4 *)param_2[0x16];
    for (puVar4 = (undefined4 *)param_2[0x15]; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      FUN_0040cde0(puVar2,puVar4);
      puVar2 = puVar2 + 1;
    }
    param_1[0x16] = puVar2;
    param_1[0x17] = puVar2;
  }
  ExceptionList = local_c;
  return;
}


