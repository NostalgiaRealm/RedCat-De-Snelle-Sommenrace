
/* ==== FUN_0043f7d0 @ 0043f7d0 ==== 
 * signature: void * __cdecl FUN_0043f7d0(void * param_1, void * param_2, void * param_3)
 * body: 0043f7d0-0043f9e9
 */

/* WARNING: Removing unreachable block (ram,0x0043f816) */
/* WARNING: Removing unreachable block (ram,0x0043f8ee) */

void * __cdecl FUN_0043f7d0(void *param_1,void *param_2,void *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  if (param_1 == param_2) {
    return param_3;
  }
  piVar7 = (int *)((int)param_3 + 0x14);
  puVar9 = (undefined4 *)((int)param_2 + 0x14);
  do {
    uVar2 = puVar9[-0xd];
    puVar10 = puVar9 + -10;
    param_2 = (void *)((int)param_2 + -0x28);
    param_3 = (void *)((int)param_3 + -0x28);
    piVar8 = piVar7 + -10;
    if (param_3 == param_2) {
      FUN_0043f6b0(param_3,uVar2,0xffffffff);
      FUN_0043f6b0(param_3,0,0);
    }
    else {
      if (uVar2 != 0) {
        puVar4 = (undefined1 *)puVar9[-0xe];
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        if ((byte)puVar4[-1] < 0xfe) {
          iVar3 = piVar7[-0xe];
          if (iVar3 != 0) {
            cVar1 = *(char *)(iVar3 + -1);
            if ((cVar1 == '\0') || (cVar1 == -1)) {
              FUN_0048f970((char *)(iVar3 + -1));
            }
            else {
              *(char *)(iVar3 + -1) = cVar1 + -1;
            }
          }
          piVar7[-0xe] = 0;
          piVar7[-0xd] = 0;
          piVar7[-0xc] = 0;
          puVar4 = (undefined1 *)puVar9[-0xe];
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_004a054c;
          }
          piVar7[-0xe] = (int)puVar4;
          piVar7[-0xd] = puVar9[-0xd];
          piVar7[-0xc] = puVar9[-0xc];
          puVar4[-1] = puVar4[-1] + '\x01';
          goto LAB_0043f8e0;
        }
      }
      uVar5 = FUN_0040b320(param_3,uVar2,'\x01');
      if ((char)uVar5 != '\0') {
        puVar11 = (undefined4 *)puVar9[-0xe];
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)&DAT_004a054c;
        }
        puVar12 = (undefined4 *)piVar7[-0xe];
        for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        FUN_0040b300(param_3,uVar2);
      }
    }
LAB_0043f8e0:
    uVar2 = puVar9[-9];
    if (piVar7 + -0xb == puVar9 + -0xb) {
      FUN_0043f6b0(piVar7 + -0xb,uVar2,0xffffffff);
      FUN_0043f6b0(piVar7 + -0xb,0,0);
    }
    else {
      if (uVar2 != 0) {
        puVar4 = (undefined1 *)*puVar10;
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_004a054c;
        }
        if ((byte)puVar4[-1] < 0xfe) {
          iVar3 = *piVar8;
          if (iVar3 != 0) {
            cVar1 = *(char *)(iVar3 + -1);
            if ((cVar1 == '\0') || (cVar1 == -1)) {
              FUN_0048f970((char *)(iVar3 + -1));
            }
            else {
              *(char *)(iVar3 + -1) = cVar1 + -1;
            }
          }
          *piVar8 = 0;
          piVar7[-9] = 0;
          piVar7[-8] = 0;
          puVar4 = (undefined1 *)*puVar10;
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_004a054c;
          }
          *piVar8 = (int)puVar4;
          piVar7[-9] = puVar9[-9];
          piVar7[-8] = puVar9[-8];
          puVar4[-1] = puVar4[-1] + '\x01';
          goto LAB_0043f9bc;
        }
      }
      uVar5 = FUN_0040b320(piVar7 + -0xb,uVar2,'\x01');
      if ((char)uVar5 != '\0') {
        puVar11 = (undefined4 *)*puVar10;
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)&DAT_004a054c;
        }
        puVar12 = (undefined4 *)*piVar8;
        for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
        FUN_0040b300(piVar7 + -0xb,uVar2);
      }
    }
LAB_0043f9bc:
    piVar7[-7] = puVar9[-7];
    piVar7[-6] = puVar9[-6];
    piVar7 = piVar8;
    puVar9 = puVar10;
    if (param_2 == param_1) {
      return param_3;
    }
  } while( true );
}


