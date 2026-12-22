
/* ==== FUN_004373f0 @ 004373f0 ==== 
 * signature: undefined4 * __cdecl FUN_004373f0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004373f0-00437669
 */

/* WARNING: Removing unreachable block (ram,0x00437469) */

undefined4 * __cdecl FUN_004373f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  if (param_1 != param_2) {
    piVar9 = param_3 + 0x13;
    puVar8 = param_1 + 0xf;
    do {
      *param_3 = *param_1;
      piVar9[-0x12] = puVar8[-0xe];
      piVar9[-0x11] = puVar8[-0xd];
      piVar9[-0x10] = puVar8[-0xc];
      piVar9[-0xf] = puVar8[-0xb];
      piVar9[-0xe] = puVar8[-10];
      FUN_00436be0(piVar9 + -0xd,puVar8 + -9,0,0xffffffff);
      FUN_00436be0(piVar9 + -9,puVar8 + -5,0,0xffffffff);
      uVar7 = puVar8[1];
      if (piVar9 + -5 == puVar8 + -1) {
        FUN_00436df0(piVar9 + -5,uVar7,0xffffffff);
        FUN_00436df0(piVar9 + -5,0,0);
      }
      else {
        if (uVar7 != 0) {
          puVar6 = (undefined4 *)*puVar8;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = &DAT_00483b78;
          }
          if (*(byte *)((int)puVar6 + -1) < 0xfe) {
            FUN_00436440(piVar9 + -5,'\x01');
            puVar6 = (undefined4 *)*puVar8;
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = &DAT_00483b78;
            }
            piVar9[-4] = (int)puVar6;
            piVar9[-3] = puVar8[1];
            piVar9[-2] = puVar8[2];
            *(char *)((int)puVar6 + -1) = *(char *)((int)puVar6 + -1) + '\x01';
            goto LAB_00437526;
          }
        }
        uVar2 = FUN_00436f30(piVar9 + -5,uVar7,'\x01');
        if ((char)uVar2 != '\0') {
          puVar6 = (undefined4 *)*puVar8;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = &DAT_00483b78;
          }
          puVar10 = (undefined4 *)piVar9[-4];
          for (uVar3 = uVar7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar3 = uVar7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          piVar9[-3] = uVar7;
          *(undefined1 *)(piVar9[-4] + uVar7) = 0;
        }
      }
LAB_00437526:
      piVar1 = puVar8 + 3;
      if (piVar9 + -1 != piVar1) {
        puVar6 = (undefined4 *)puVar8[4];
        if (puVar6 == (undefined4 *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = puVar8[5] - (int)puVar6 >> 2;
        }
        puVar10 = (undefined4 *)*piVar9;
        if (puVar10 == (undefined4 *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = piVar9[1] - (int)puVar10 >> 2;
        }
        if (uVar3 < uVar7) {
          uVar7 = FUN_00437aa0((int)piVar1);
          uVar3 = FUN_00437a80((int)(piVar9 + -1));
          if (uVar3 < uVar7) {
            FUN_00437670();
            FUN_004717a0((undefined *)*piVar9);
            iVar4 = FUN_00437aa0((int)(puVar8 + 3));
            if (iVar4 < 0) {
              iVar4 = 0;
            }
            puVar6 = (undefined4 *)FUN_004718b0(iVar4 * 4);
            *piVar9 = (int)puVar6;
            puVar6 = FUN_00437ac0((undefined4 *)puVar8[4],(undefined4 *)puVar8[5],puVar6);
            piVar9[1] = (int)puVar6;
            piVar9[2] = (int)puVar6;
          }
          else {
            iVar4 = puVar8[4];
            iVar5 = FUN_00437aa0((int)(piVar9 + -1));
            puVar6 = (undefined4 *)(iVar4 + iVar5 * 4);
            FUN_00437af0((undefined4 *)puVar8[4],puVar6,(undefined4 *)*piVar9);
            FUN_00437ac0(puVar6,(undefined4 *)puVar8[5],(undefined4 *)piVar9[1]);
            iVar4 = FUN_00437aa0((int)(puVar8 + 3));
            piVar9[1] = *piVar9 + iVar4 * 4;
          }
        }
        else {
          FUN_00437af0(puVar6,(undefined4 *)puVar8[5],puVar10);
          FUN_00437670();
          iVar4 = FUN_00437aa0((int)piVar1);
          piVar9[1] = *piVar9 + iVar4 * 4;
        }
      }
      param_3 = param_3 + 0x16;
      piVar9 = piVar9 + 0x16;
      param_1 = param_1 + 0x16;
      puVar8 = puVar8 + 0x16;
    } while (param_1 != param_2);
  }
  return param_3;
}


