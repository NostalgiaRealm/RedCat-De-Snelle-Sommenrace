
/* ==== FUN_0044d860 @ 0044d860 ==== 
 * signature: undefined __cdecl FUN_0044d860(undefined4 * param_1, undefined4 * param_2)
 * body: 0044d860-0044da23
 */

/* WARNING: Removing unreachable block (ram,0x0044d90f) */

void __cdecl FUN_0044d860(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e0b1;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    puVar7 = param_1 + 0xe;
    ExceptionList = &local_c;
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
    param_1[10] = param_2[10];
    param_1[0xb] = param_2[0xb];
    param_1[0xc] = param_2[0xc];
    param_1[0xd] = param_2[0xd];
    *(undefined1 *)puVar7 = *(undefined1 *)(param_2 + 0xe);
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    uVar1 = param_2[0x10];
    if (puVar7 == param_2 + 0xe) {
      if (uVar1 != 0) {
        FUN_0048fac7();
      }
      FUN_0042b9f0(puVar7);
      iVar2 = param_1[0x10] - uVar1;
      iVar6 = -1;
      if (iVar2 != -1) {
        iVar6 = iVar2;
      }
      if (iVar6 != 0) {
        FUN_00490b40((undefined4 *)(uVar1 + param_1[0xf]),
                     (undefined4 *)((int)(uVar1 + param_1[0xf]) + iVar6),iVar2 - iVar6);
        iVar2 = param_1[0x10];
        uVar3 = FUN_0040b320(puVar7,iVar2 - iVar6,'\0');
        if ((char)uVar3 != '\0') {
          FUN_0040b300(puVar7,iVar2 - iVar6);
        }
      }
      FUN_0043f6b0(puVar7,0,0);
      ExceptionList = local_c;
      return;
    }
    if (uVar1 != 0) {
      puVar4 = (undefined1 *)param_2[0xf];
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_004a054c;
      }
      if ((byte)puVar4[-1] < 0xfe) {
        FUN_0040b210(puVar7,'\x01');
        puVar4 = (undefined1 *)param_2[0xf];
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        param_1[0xf] = puVar4;
        param_1[0x10] = param_2[0x10];
        param_1[0x11] = param_2[0x11];
        puVar4[-1] = puVar4[-1] + '\x01';
        ExceptionList = local_c;
        return;
      }
    }
    uVar3 = FUN_0040b320(puVar7,uVar1,'\x01');
    if ((char)uVar3 != '\0') {
      puVar7 = (undefined4 *)param_2[0xf];
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)&DAT_004a054c;
      }
      puVar8 = (undefined4 *)param_1[0xf];
      for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      param_1[0x10] = uVar1;
      *(undefined1 *)(uVar1 + param_1[0xf]) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}


