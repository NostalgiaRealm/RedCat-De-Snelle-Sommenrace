
/* ==== FUN_0042ce90 @ 0042ce90 ==== 
 * signature: undefined __stdcall FUN_0042ce90(void)
 * body: 0042ce90-0042d24d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ce90(void)

{
  uint *puVar1;
  char cVar2;
  int *piVar3;
  FILE *pFVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EDI;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d678;
  pvStack_c = ExceptionList;
  if (DAT_005001de == 0) {
    if (DAT_00500246 == 1) {
      uVar11 = 0;
      iVar7 = DAT_005001a2 - DAT_005005e8;
      goto LAB_0042cf34;
    }
  }
  else if (DAT_00500246 != 1) {
    uVar11 = 0;
    iVar7 = DAT_005001a2 - DAT_005005e8;
    goto LAB_0042cf34;
  }
  uVar11 = 1;
  iVar7 = DAT_005001a2 - DAT_005005e8;
LAB_0042cf34:
  ExceptionList = &pvStack_c;
  DAT_005005b0 = FUN_00415540(DAT_005005b4,iVar7,4,uVar11,1,FUN_0042d870,FUN_0042fb30,1,-1,unaff_EDI
                             );
  *(uint *)(DAT_00509728 + 4 + DAT_005005b0 * 0xc4) =
       *(uint *)(DAT_00509728 + 4 + DAT_005005b0 * 0xc4) | 3;
  *(code **)(DAT_00509728 + 0x50 + DAT_005005b0 * 0xc4) = FUN_00415c00;
  iVar7 = DAT_005005b4;
  if (DAT_00500594 != 0) {
    iVar7 = 0;
  }
  FUN_00418ba0(iVar7,DAT_005005b0);
  iVar7 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),4);
  FUN_0040b210(local_1c,'\0');
  uVar5 = 0xffffffff;
  pcVar9 = (char *)&DAT_004b3220;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != '\0');
  uVar5 = ~uVar5 - 1;
  uVar11 = FUN_0040b320(local_1c,uVar5,'\x01');
  if ((char)uVar11 != '\0') {
    puVar8 = &DAT_004b3220;
    puVar10 = local_18;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    *(undefined1 *)(uVar5 + (int)local_18) = 0;
    local_14 = uVar5;
  }
  local_4 = 0;
  piVar3 = (int *)FUN_00442610(&DAT_00508f70,3);
  (**(code **)(*piVar3 + 0xc))(local_1c,0,0);
  uStack_10 = 0xffffffff;
  FUN_0040b210(&stack0xffffffd8,'\x01');
  FUN_004425f0(&DAT_00508f70,3,iVar7);
  FUN_004749d0(DAT_005304e8 + iVar7 * 0xa9);
  iVar7 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),5);
  FUN_004425f0(&DAT_00508f70,7,iVar7);
  iVar7 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),6);
  FUN_004425f0(&DAT_00508f70,0xb,iVar7);
  *(undefined4 *)(DAT_00509728 + 0x48 + DAT_005005b0 * 0xc4) = 1;
  FUN_00483530((byte *)s_cur___d__next___d_004b3228);
  FUN_00467aa0(DAT_005005b0);
  puVar1 = (uint *)(DAT_00509728 + 4 + DAT_005005b0 * 0xc4);
  *puVar1 = *puVar1 | 3;
  _DAT_00500400 = 0x41f00000;
  DAT_00500404 = 0x41a00000;
  _DAT_005005f4 = 0;
  FUN_00431b40();
  pFVar4 = (FILE *)FUN_004906d1(s_CARS_DAT_004b3240,&DAT_004b323c);
  if (pFVar4 == (FILE *)0x0) {
    FUN_00483730((byte *)s__init_player_car___s__d____Could_004b327c);
  }
  else {
    FUN_00490eed(&DAT_004cb948,0x7c,10,(int *)pFVar4);
    FUN_00490eed(&DAT_004cb858,0x18,10,(int *)pFVar4);
    FUN_00490551(pFVar4);
  }
  pFVar4 = (FILE *)FUN_004906d1(s_PHYSICS_DAT_004b32b8,&DAT_004b32b4);
  if (pFVar4 == (FILE *)0x0) {
    FUN_00483730((byte *)s___s___d_Could_not_open_file_PHYS_004b32f4);
  }
  else {
    FUN_00490eed(&DAT_004cbe28,0x94,10,(int *)pFVar4);
    FUN_00490551(pFVar4);
  }
  DAT_00500670 = 0;
  DAT_00500674 = 0;
  DAT_00500678 = 0;
  DAT_0050067c = 0;
  DAT_00500680 = 0;
  _DAT_00500684 = 0;
  FUN_0042f280();
  FUN_0042f2c0();
  FUN_0042d250();
  FUN_0042ce80();
  ExceptionList = local_18;
  return;
}


