
/* ==== FUN_00459560 @ 00459560 ==== 
 * signature: undefined1 * __thiscall FUN_00459560(void * this, undefined1 * param_1, uint param_2)
 * body: 00459560-00459696
 */

/* WARNING: Removing unreachable block (ram,0x0045959f) */

undefined1 * __thiscall FUN_00459560(void *this,undefined1 *param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar3 = FUN_004592e0(this,param_2);
  puVar4 = (undefined1 *)FUN_00457ee0(iVar3);
  uVar1 = *puVar4;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar2 = *(uint *)(puVar4 + 8);
  if (param_1 == puVar4) {
    if (uVar2 != 0) {
      FUN_0048fac7();
    }
    FUN_0042b9f0(param_1);
    iVar5 = *(int *)(param_1 + 8) - uVar2;
    iVar3 = -1;
    if (iVar5 != -1) {
      iVar3 = iVar5;
    }
    if (iVar3 != 0) {
      FUN_00490b40((undefined4 *)(uVar2 + *(int *)(param_1 + 4)),
                   (undefined4 *)((int)(uVar2 + *(int *)(param_1 + 4)) + iVar3),iVar5 - iVar3);
      iVar5 = *(int *)(param_1 + 8);
      uVar6 = FUN_0040b320(param_1,iVar5 - iVar3,'\0');
      if ((char)uVar6 != '\0') {
        FUN_0040b300(param_1,iVar5 - iVar3);
      }
    }
    FUN_0042b9f0(param_1);
    return param_1;
  }
  if (uVar2 != 0) {
    puVar7 = *(undefined1 **)(puVar4 + 4);
    if (puVar7 == (undefined1 *)0x0) {
      puVar7 = &DAT_004a054c;
    }
    if ((byte)puVar7[-1] < 0xfe) {
      FUN_0040b210(param_1,'\x01');
      puVar7 = *(undefined1 **)(puVar4 + 4);
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = &DAT_004a054c;
      }
      *(undefined1 **)(param_1 + 4) = puVar7;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(puVar4 + 0xc);
      puVar7[-1] = puVar7[-1] + '\x01';
      return param_1;
    }
  }
  uVar6 = FUN_0040b320(param_1,uVar2,'\x01');
  if ((char)uVar6 != '\0') {
    puVar9 = *(undefined4 **)(puVar4 + 4);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)&DAT_004a054c;
    }
    puVar10 = *(undefined4 **)(param_1 + 4);
    for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar8 = uVar2 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    *(uint *)(param_1 + 8) = uVar2;
    *(undefined1 *)(*(int *)(param_1 + 4) + uVar2) = 0;
  }
  return param_1;
}


