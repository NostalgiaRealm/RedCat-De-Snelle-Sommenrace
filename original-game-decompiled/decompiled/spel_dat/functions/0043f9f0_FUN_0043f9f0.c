
/* ==== FUN_0043f9f0 @ 0043f9f0 ==== 
 * signature: undefined __cdecl FUN_0043f9f0(undefined1 * param_1, undefined1 * param_2)
 * body: 0043f9f0-0043fb38
 */

/* WARNING: Removing unreachable block (ram,0x0043fa70) */

void __cdecl FUN_0043f9f0(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049dae9;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  uVar1 = *param_2;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0042b7e0(param_1,param_2,0,0xffffffff);
  puVar4 = param_1 + 0x10;
  local_4 = CONCAT31(local_4._1_3_,1);
  *puVar4 = param_2[0x10];
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar2 = *(uint *)(param_2 + 0x18);
  if (puVar4 == param_2 + 0x10) {
    FUN_0043f6b0(puVar4,uVar2,0xffffffff);
    FUN_0043f6b0(puVar4,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined1 **)(param_2 + 0x14);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_004a054c;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_0040b210(puVar4,'\x01');
        puVar4 = *(undefined1 **)(param_2 + 0x14);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        *(undefined1 **)(param_1 + 0x14) = puVar4;
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
        puVar4[-1] = puVar4[-1] + '\x01';
        goto LAB_0043fb16;
      }
    }
    uVar5 = FUN_0040b320(puVar4,uVar2,'\x01');
    if ((char)uVar5 != '\0') {
      puVar7 = *(undefined4 **)(param_2 + 0x14);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)&DAT_004a054c;
      }
      puVar8 = *(undefined4 **)(param_1 + 0x14);
      for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(uint *)(param_1 + 0x18) = uVar2;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + uVar2) = 0;
    }
  }
LAB_0043fb16:
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  ExceptionList = local_c;
  return;
}


