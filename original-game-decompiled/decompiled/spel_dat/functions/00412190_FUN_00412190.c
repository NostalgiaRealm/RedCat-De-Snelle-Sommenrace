
/* ==== FUN_00412190 @ 00412190 ==== 
 * signature: undefined __cdecl FUN_00412190(int param_1)
 * body: 00412190-004122b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412190(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0xc4;
  *(undefined4 *)(iVar3 + 0x20 + DAT_00509728) = *(undefined4 *)(iVar3 + 0x1c + DAT_00509728);
  if (DAT_005001de == 0) {
    if (DAT_00500246 != 1) {
      *(undefined4 *)(iVar3 + 0x30 + DAT_00509728) = 1;
      goto LAB_0041220b;
    }
  }
  else if (DAT_00500246 == 1) {
    *(undefined4 *)(iVar3 + 0x30 + DAT_00509728) = 1;
    goto LAB_0041220b;
  }
  *(undefined4 *)(iVar3 + 0x30 + DAT_00509728) = 0;
LAB_0041220b:
  iVar1 = iVar3 + DAT_00509728;
  iVar2 = FUN_004688e0(param_1,*(int *)(iVar3 + 0x30 + DAT_00509728));
  *(int *)(iVar1 + 0x24) = iVar2;
  *(code **)(iVar3 + 0x4c + DAT_00509728) = FUN_00402180;
  FUN_004652e0(param_1,0,0,0,0,_DAT_004a8c64,0.3,_DAT_004a8c68,_DAT_004a8c6c);
  FUN_004680f0(param_1);
  FUN_00415b20(param_1);
  FUN_00415ba0(param_1,4);
  FUN_004682d0(param_1);
  *(undefined4 *)(iVar3 + 0x48 + DAT_00509728) = 1;
  FUN_00436860(param_1,s_POLITIE_SIRENE_004a8300);
  return;
}


