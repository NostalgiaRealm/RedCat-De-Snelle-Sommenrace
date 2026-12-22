
/* ==== FUN_00463be0 @ 00463be0 ==== 
 * signature: int * __cdecl FUN_00463be0(LPCSTR param_1, int * param_2, int * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 00463be0-00464020
 */

int * __cdecl
FUN_00463be0(LPCSTR param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined4 in_stack_fffffc30;
  byte in_stack_fffffc34;
  undefined4 in_stack_fffffc38;
  undefined4 in_stack_fffffc3c;
  uint in_stack_fffffc40;
  uint in_stack_fffffc44;
  uint in_stack_fffffc48;
  int local_3a0;
  int local_394;
  undefined2 local_390;
  undefined1 uStack_38e;
  int *local_38c;
  char local_380;
  char local_37f;
  short local_37c;
  short local_37a;
  short local_378;
  short local_376;
  short local_33e;
  char local_300 [768];
  
  puVar11 = param_5;
  puVar13 = (undefined4 *)&stack0xfffffc30;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar13 = puVar13 + 1;
  }
  FUN_00464d70(in_stack_fffffc30,in_stack_fffffc34,in_stack_fffffc38,in_stack_fffffc3c,
               in_stack_fffffc40,in_stack_fffffc44,in_stack_fffffc48);
  piVar3 = FUN_004689c0(param_1);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (DAT_0050affc != 0) {
    FUN_004631f0(piVar3,local_300);
  }
  FUN_00468860(piVar3,0,0);
  FUN_0046ddd0(&local_380,0x80,1,piVar3);
  FUN_00461040(s__s__d____header_read__0049ac3c);
  if ((*(byte *)(piVar3 + 3) & 0x20) != 0) {
    FUN_00468b30(piVar3);
    return (int *)0x0;
  }
  FUN_00461040(s__s__d____no_error_header_read__0049ac18);
  if ((local_380 != '\n') || (local_37f != '\x05')) goto LAB_00463fef;
  *param_2 = ((int)local_378 - (int)local_37c) + 1;
  *param_3 = ((int)local_376 - (int)local_37a) + 1;
  FUN_00461040(s_creating_surface__d__d_0049ac00);
  local_38c = (int *)FUN_00461b40(*param_2,*param_3,param_4,param_5);
  FUN_00461040(s_creation_succesfull_0049abe8);
  iVar8 = (int)local_33e;
  local_3a0 = *param_3;
  FUN_00461a10(local_38c);
  if (DAT_0050affc == 0) {
    iVar4 = FUN_004618a0(local_38c);
    if (0 < local_3a0) {
      do {
        iVar10 = 0;
        do {
          uVar5 = FUN_0046f1d0(piVar3);
          if (((byte)uVar5 & 0xc0) == 0xc0) {
            uVar6 = FUN_0046f1d0(piVar3);
            uVar1 = (undefined1)uVar6;
            puVar11 = (undefined4 *)(iVar4 + iVar10);
            for (uVar6 = (uVar5 & 0x3f) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar11 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
              puVar11 = puVar11 + 1;
            }
            iVar10 = iVar10 + (uVar5 & 0x3f);
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar11 = uVar1;
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
          }
          else {
            *(byte *)(iVar4 + iVar10) = (byte)uVar5;
            iVar10 = iVar10 + 1;
          }
        } while (iVar10 < iVar8);
        iVar4 = iVar4 + local_394;
        local_3a0 = local_3a0 + -1;
      } while (local_3a0 != 0);
    }
  }
  else {
    if (DAT_0050affc != 1) {
      if (DAT_0050affc == 2) {
        iVar4 = FUN_004618a0(local_38c);
        if (0 < local_3a0) {
          do {
            iVar10 = 0;
            do {
              uVar5 = FUN_0046f1d0(piVar3);
              if (((byte)uVar5 & 0xc0) == 0xc0) {
                uVar5 = uVar5 & 0x3f;
                uVar6 = FUN_0046f1d0(piVar3);
                uVar6 = FUN_004648a0(uVar6 & 0xff,8);
                if (uVar5 != 0) {
                  local_390 = (undefined2)uVar6;
                  puVar12 = (undefined2 *)(iVar4 + iVar10 * 3);
                  uStack_38e = (undefined1)(uVar6 >> 0x10);
                  iVar10 = iVar10 + uVar5;
                  *puVar12 = local_390;
                  *(undefined1 *)(puVar12 + 1) = uStack_38e;
                  puVar14 = (undefined1 *)((int)puVar12 + 3);
                  for (iVar9 = uVar5 * 3 + -3; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar14 = *(undefined1 *)puVar12;
                    puVar12 = (undefined2 *)((int)puVar12 + 1);
                    puVar14 = puVar14 + 1;
                  }
                }
              }
              else {
                uVar5 = FUN_004648a0(uVar5 & 0xff,8);
                local_390 = (undefined2)uVar5;
                puVar12 = (undefined2 *)(iVar4 + iVar10 * 3);
                uStack_38e = (undefined1)(uVar5 >> 0x10);
                iVar10 = iVar10 + 1;
                *puVar12 = local_390;
                *(undefined1 *)(puVar12 + 1) = uStack_38e;
              }
            } while (iVar10 < iVar8);
            iVar4 = iVar4 + local_394;
            local_3a0 = local_3a0 + -1;
          } while (local_3a0 != 0);
        }
        FUN_004619c0(local_38c,iVar4);
      }
      goto LAB_00463fef;
    }
    iVar4 = FUN_004618a0(local_38c);
    if (0 < local_3a0) {
      do {
        iVar10 = 0;
        do {
          uVar5 = FUN_0046f1d0(piVar3);
          if (((byte)uVar5 & 0xc0) == 0xc0) {
            uVar6 = uVar5 & 0x3f;
            uVar7 = FUN_0046f1d0(piVar3);
            uVar7 = FUN_004648a0(uVar7 & 0xff,8);
            if (uVar6 != 0) {
              uVar2 = (undefined2)uVar7;
              puVar11 = (undefined4 *)(iVar4 + iVar10 * 2);
              for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar11 = CONCAT22(uVar2,uVar2);
                puVar11 = puVar11 + 1;
              }
              iVar10 = iVar10 + uVar6;
              for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined2 *)puVar11 = uVar2;
                puVar11 = (undefined4 *)((int)puVar11 + 2);
              }
            }
          }
          else {
            uVar5 = FUN_004648a0(uVar5 & 0xff,8);
            *(short *)(iVar4 + iVar10 * 2) = (short)uVar5;
            iVar10 = iVar10 + 1;
          }
        } while (iVar10 < iVar8);
        iVar4 = iVar4 + local_394;
        local_3a0 = local_3a0 + -1;
      } while (local_3a0 != 0);
      FUN_004619c0(local_38c,iVar4);
      goto LAB_00463fef;
    }
  }
  FUN_004619c0(local_38c,iVar4);
LAB_00463fef:
  FUN_00461040(s__s__d____closing_0049abd4);
  FUN_00468b30(piVar3);
  FUN_00464c20();
  return local_38c;
}


