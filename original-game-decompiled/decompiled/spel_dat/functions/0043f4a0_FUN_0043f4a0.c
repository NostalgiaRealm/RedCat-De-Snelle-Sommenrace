
/* ==== FUN_0043f4a0 @ 0043f4a0 ==== 
 * signature: undefined __cdecl FUN_0043f4a0(void * param_1, void * param_2, void * param_3)
 * body: 0043f4a0-0043f6a2
 */

/* WARNING: Removing unreachable block (ram,0x0043f4cf) */
/* WARNING: Removing unreachable block (ram,0x0043f5aa) */

void __cdecl FUN_0043f4a0(void *param_1,void *param_2,void *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (param_1 != param_2) {
    piVar7 = (int *)((int)param_1 + 0x14);
    do {
      uVar2 = *(uint *)((int)param_3 + 8);
      if (param_1 == param_3) {
        FUN_0043f6b0(param_1,uVar2,0xffffffff);
        FUN_0043f6b0(param_1,0,0);
      }
      else {
        if (uVar2 != 0) {
          puVar4 = *(undefined1 **)((int)param_3 + 4);
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_004a054c;
          }
          if ((byte)puVar4[-1] < 0xfe) {
            iVar3 = piVar7[-4];
            if (iVar3 != 0) {
              cVar1 = *(char *)(iVar3 + -1);
              if ((cVar1 == '\0') || (cVar1 == -1)) {
                FUN_0048f970((char *)(iVar3 + -1));
              }
              else {
                *(char *)(iVar3 + -1) = cVar1 + -1;
              }
            }
            piVar7[-4] = 0;
            piVar7[-3] = 0;
            piVar7[-2] = 0;
            puVar4 = *(undefined1 **)((int)param_3 + 4);
            if (puVar4 == (undefined1 *)0x0) {
              puVar4 = &DAT_004a054c;
            }
            piVar7[-4] = (int)puVar4;
            piVar7[-3] = *(int *)((int)param_3 + 8);
            piVar7[-2] = *(int *)((int)param_3 + 0xc);
            puVar4[-1] = puVar4[-1] + '\x01';
            goto LAB_0043f599;
          }
        }
        uVar5 = FUN_0040b320(param_1,uVar2,'\x01');
        if ((char)uVar5 != '\0') {
          puVar8 = *(undefined4 **)((int)param_3 + 4);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)&DAT_004a054c;
          }
          puVar9 = (undefined4 *)piVar7[-4];
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          FUN_0040b300(param_1,uVar2);
        }
      }
LAB_0043f599:
      uVar2 = *(uint *)((int)param_3 + 0x18);
      if (piVar7 + -1 == (int *)((int)param_3 + 0x10)) {
        FUN_0043f6b0(piVar7 + -1,uVar2,0xffffffff);
        FUN_0043f6b0(piVar7 + -1,0,0);
      }
      else {
        if (uVar2 != 0) {
          puVar4 = *(undefined1 **)((int)param_3 + 0x14);
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_004a054c;
          }
          if ((byte)puVar4[-1] < 0xfe) {
            iVar3 = *piVar7;
            if (iVar3 != 0) {
              cVar1 = *(char *)(iVar3 + -1);
              if ((cVar1 == '\0') || (cVar1 == -1)) {
                FUN_0048f970((char *)(iVar3 + -1));
              }
              else {
                *(char *)(iVar3 + -1) = cVar1 + -1;
              }
            }
            *piVar7 = 0;
            piVar7[1] = 0;
            piVar7[2] = 0;
            puVar4 = *(undefined1 **)((int)param_3 + 0x14);
            if (puVar4 == (undefined1 *)0x0) {
              puVar4 = &DAT_004a054c;
            }
            *piVar7 = (int)puVar4;
            piVar7[1] = *(int *)((int)param_3 + 0x18);
            piVar7[2] = *(int *)((int)param_3 + 0x1c);
            puVar4[-1] = puVar4[-1] + '\x01';
            goto LAB_0043f678;
          }
        }
        uVar5 = FUN_0040b320(piVar7 + -1,uVar2,'\x01');
        if ((char)uVar5 != '\0') {
          puVar8 = *(undefined4 **)((int)param_3 + 0x14);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)&DAT_004a054c;
          }
          puVar9 = (undefined4 *)*piVar7;
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
          FUN_0040b300(piVar7 + -1,uVar2);
        }
      }
LAB_0043f678:
      piVar7[3] = *(int *)((int)param_3 + 0x20);
      piVar7[4] = *(int *)((int)param_3 + 0x24);
      param_1 = (void *)((int)param_1 + 0x28);
      piVar7 = piVar7 + 10;
    } while (param_1 != param_2);
  }
  return;
}


