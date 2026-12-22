
/* ==== FUN_00410bf0 @ 00410bf0 ==== 
 * signature: undefined __cdecl FUN_00410bf0(uint param_1)
 * body: 00410bf0-00410cfa
 */

void __cdecl FUN_00410bf0(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  uVar5 = param_1;
  iVar7 = DAT_0050ab20 / 2;
  iVar6 = FUN_0046c200(*(int *)(DAT_00509728 + 0x1c + param_1 * 0xc4),DAT_005001a6 + -1,
                       (int *)&param_1,(int *)&local_8,&local_4,(int *)&local_c);
  puVar8 = &DAT_004cc47c;
  do {
    if ((puVar8[-1] == 0) || (uVar1 = *puVar8, uVar1 == uVar5)) goto LAB_00410ce4;
    iVar2 = *(int *)(DAT_00509728 + 0x1c + uVar1 * 0xc4);
    uVar4 = param_1;
    if (iVar6 == 0) {
      if (iVar2 < (int)param_1) {
        uVar3 = puVar8[1];
        uVar4 = local_8;
      }
      else {
        if (iVar2 <= (int)local_8) goto LAB_00410ce4;
        uVar3 = puVar8[1];
      }
joined_r0x00410ccf:
      if ((uVar3 != 3) && (uVar3 != 4)) {
        FUN_00410d00(uVar1,uVar4,0);
      }
    }
    else if (iVar2 < iVar7) {
      if ((int)local_c < iVar2) {
        uVar3 = puVar8[1];
        goto joined_r0x00410ccf;
      }
    }
    else if (iVar2 < (int)param_1) {
      uVar3 = puVar8[1];
      uVar4 = local_c;
      goto joined_r0x00410ccf;
    }
LAB_00410ce4:
    puVar8 = puVar8 + 3;
    if (0x4cd033 < (int)puVar8) {
      return;
    }
  } while( true );
}


