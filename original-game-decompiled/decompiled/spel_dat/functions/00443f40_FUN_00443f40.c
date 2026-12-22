
/* ==== FUN_00443f40 @ 00443f40 ==== 
 * signature: undefined4 * __cdecl FUN_00443f40(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00443f40-004441ba
 */

/* WARNING: Removing unreachable block (ram,0x00443fbb) */

undefined4 * __cdecl FUN_00443f40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  if (param_1 == param_2) {
    return param_3;
  }
  piVar10 = param_3 + 0x15;
  puVar9 = param_1 + 0x11;
  do {
    *param_3 = *param_1;
    piVar10[-0x14] = puVar9[-0x10];
    piVar10[-0x13] = puVar9[-0xf];
    piVar10[-0x12] = puVar9[-0xe];
    piVar10[-0x11] = puVar9[-0xd];
    piVar10[-0x10] = puVar9[-0xc];
    piVar10[-0xf] = puVar9[-0xb];
    *(undefined1 *)(piVar10 + -0xe) = *(undefined1 *)(puVar9 + -10);
    FUN_0042b7e0(piVar10 + -0xd,puVar9 + -9,0,0xffffffff);
    FUN_0042b7e0(piVar10 + -9,puVar9 + -5,0,0xffffffff);
    uVar8 = puVar9[1];
    if (piVar10 + -5 == puVar9 + -1) {
      FUN_0043f6b0(piVar10 + -5,uVar8,0xffffffff);
      FUN_0043f6b0(piVar10 + -5,0,0);
    }
    else {
      if (uVar8 != 0) {
        puVar2 = (undefined1 *)*puVar9;
        if (puVar2 == (undefined1 *)0x0) {
          puVar2 = &DAT_004a054c;
        }
        if ((byte)puVar2[-1] < 0xfe) {
          FUN_0040b210(piVar10 + -5,'\x01');
          puVar2 = (undefined1 *)*puVar9;
          if (puVar2 == (undefined1 *)0x0) {
            puVar2 = &DAT_004a054c;
          }
          piVar10[-4] = (int)puVar2;
          piVar10[-3] = puVar9[1];
          piVar10[-2] = puVar9[2];
          puVar2[-1] = puVar2[-1] + '\x01';
          goto LAB_00444075;
        }
      }
      uVar3 = FUN_0040b320(piVar10 + -5,uVar8,'\x01');
      if ((char)uVar3 != '\0') {
        puVar7 = (undefined4 *)*puVar9;
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)&DAT_004a054c;
        }
        puVar11 = (undefined4 *)piVar10[-4];
        for (uVar4 = uVar8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar11 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar4 = uVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        piVar10[-3] = uVar8;
        *(undefined1 *)(piVar10[-4] + uVar8) = 0;
      }
    }
LAB_00444075:
    piVar1 = puVar9 + 3;
    if (piVar10 + -1 != piVar1) {
      puVar7 = (undefined4 *)puVar9[4];
      if (puVar7 == (undefined4 *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = puVar9[5] - (int)puVar7 >> 2;
      }
      puVar11 = (undefined4 *)*piVar10;
      if (puVar11 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = piVar10[1] - (int)puVar11 >> 2;
      }
      if (uVar4 < uVar8) {
        uVar8 = FUN_0045a5a0((int)piVar1);
        uVar4 = FUN_0045a750((int)(piVar10 + -1));
        if (uVar4 < uVar8) {
          FUN_0040cd70();
          FUN_0048f970((LPVOID)*piVar10);
          iVar5 = FUN_0045a5a0((int)(puVar9 + 3));
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          puVar7 = operator_new(iVar5 * 4);
          *piVar10 = (int)puVar7;
          puVar7 = FUN_0040cd80((undefined4 *)puVar9[4],(undefined4 *)puVar9[5],puVar7);
          piVar10[1] = (int)puVar7;
          piVar10[2] = (int)puVar7;
        }
        else {
          iVar5 = puVar9[4];
          iVar6 = FUN_0045a5a0((int)(piVar10 + -1));
          puVar7 = (undefined4 *)(iVar5 + iVar6 * 4);
          FUN_004360b0((undefined4 *)puVar9[4],puVar7,(undefined4 *)*piVar10);
          FUN_0040cd80(puVar7,(undefined4 *)puVar9[5],(undefined4 *)piVar10[1]);
          iVar5 = FUN_0045a5a0((int)(puVar9 + 3));
          piVar10[1] = *piVar10 + iVar5 * 4;
        }
      }
      else {
        FUN_004360b0(puVar7,(undefined4 *)puVar9[5],puVar11);
        FUN_0040cd70();
        iVar5 = FUN_0045a5a0((int)piVar1);
        piVar10[1] = *piVar10 + iVar5 * 4;
      }
    }
    param_1 = param_1 + 0x18;
    param_3 = param_3 + 0x18;
    piVar10 = piVar10 + 0x18;
    puVar9 = puVar9 + 0x18;
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


