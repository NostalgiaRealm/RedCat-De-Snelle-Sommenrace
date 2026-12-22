
/* ==== FUN_0040e0e0 @ 0040e0e0 ==== 
 * signature: undefined __cdecl FUN_0040e0e0(uint param_1)
 * body: 0040e0e0-0040e291
 */

void __cdecl FUN_0040e0e0(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  uVar4 = param_1;
  iVar7 = DAT_004dfb18 / 2;
  iVar5 = FUN_00446130(*(int *)(param_1 * 0xb0 + 0x18 + DAT_004de6c8),DAT_004d57ec + -1,
                       (int *)&param_1,(int *)&local_8,&local_4,(int *)&local_c);
  puVar8 = &DAT_004a220c;
  do {
    if ((puVar8[-1] != 0) && (uVar1 = *puVar8, uVar1 != uVar4)) {
      iVar6 = DAT_004de6c8 + uVar1 * 0xb0;
      iVar2 = *(int *)(iVar6 + 0x18);
      if (iVar5 == 0) {
        if (iVar2 < (int)param_1) {
          uVar3 = puVar8[1];
          if (uVar3 != 3) {
            if (uVar3 == 4) {
              iVar2 = *(int *)(*(int *)(DAT_004a1080 + 0x44 + *(int *)(iVar6 + 0xc) * 0x6c) * 0x20 +
                              DAT_004a06c0);
              goto LAB_0040e241;
            }
            if (uVar3 == 5) goto LAB_0040e276;
            FUN_0040e2a0(uVar1,local_8,0);
          }
        }
        else if ((((int)local_8 < iVar2) && (uVar3 = puVar8[1], uVar3 != 3)) && (uVar3 != 4)) {
          if (uVar3 == 5) goto LAB_0040e276;
          FUN_0040e2a0(uVar1,param_1,0);
        }
      }
      else if (iVar2 < iVar7) {
        if ((((int)local_c < iVar2) && (uVar3 = puVar8[1], uVar3 != 3)) && (uVar3 != 4)) {
          if (uVar3 == 5) {
LAB_0040e276:
            FUN_0040fcb0();
          }
          else {
            FUN_0040e2a0(uVar1,param_1,0);
          }
        }
      }
      else if ((iVar2 < (int)param_1) && (uVar3 = puVar8[1], uVar3 != 3)) {
        if (uVar3 == 4) {
          iVar2 = *(int *)(*(int *)(DAT_004a1080 + 0x44 + *(int *)(iVar6 + 0xc) * 0x6c) * 0x20 +
                          DAT_004a06c0);
LAB_0040e241:
          if (iVar2 == 1) {
            FUN_0040ffa0(uVar1,0);
          }
        }
        else {
          if (uVar3 == 5) goto LAB_0040e276;
          FUN_0040e2a0(uVar1,local_c,0);
        }
      }
    }
    puVar8 = puVar8 + 3;
    if (0x4a2dc3 < (int)puVar8) {
      return;
    }
  } while( true );
}


