
/* ==== FUN_0045ef10 @ 0045ef10 ==== 
 * signature: undefined __cdecl FUN_0045ef10(int param_1)
 * body: 0045ef10-0045f091
 */

void __cdecl FUN_0045ef10(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *this;
  uint uVar6;
  uint *puVar7;
  int unaff_EBP;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  int *unaff_retaddr;
  int local_c;
  
  iVar3 = FUN_00460590(param_1);
  uVar1 = *(uint *)(iVar3 + 8);
  local_c = 0;
  puVar7 = &DAT_00509400;
  do {
    pbVar9 = &DAT_004a054c;
    if (*(byte **)(iVar3 + 4) != (byte *)0x0) {
      pbVar9 = *(byte **)(iVar3 + 4);
    }
    uVar2 = *puVar7;
    uVar6 = uVar2;
    if (uVar1 <= uVar2) {
      uVar6 = uVar1;
    }
    bVar10 = false;
    iVar4 = 0;
    bVar11 = true;
    pbVar8 = (byte *)puVar7[-1];
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar10 = *pbVar8 < *pbVar9;
      bVar11 = *pbVar8 == *pbVar9;
      pbVar8 = pbVar8 + 1;
      pbVar9 = pbVar9 + 1;
    } while (bVar11);
    if (!bVar11) {
      iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
    }
    if (((iVar4 == 0) && (uVar1 <= uVar2)) && (uVar2 == uVar1)) {
      if (local_c != -1) {
        if (local_c == DAT_00509398) {
          return;
        }
        iVar4 = FUN_004625a0();
        iVar3 = *(int *)(iVar4 + 0x6c);
        if (iVar3 != *(int *)(iVar4 + 0x70)) {
          uVar1 = (&DAT_00509400)[DAT_00509398 * 4];
          do {
            pbVar9 = &DAT_004a054c;
            if ((byte *)(&DAT_005093fc)[DAT_00509398 * 4] != (byte *)0x0) {
              pbVar9 = (byte *)(&DAT_005093fc)[DAT_00509398 * 4];
            }
            uVar2 = *(uint *)(iVar3 + 8);
            uVar6 = uVar2;
            if (uVar1 <= uVar2) {
              uVar6 = uVar1;
            }
            bVar10 = false;
            iVar5 = 0;
            bVar11 = true;
            pbVar8 = *(byte **)(iVar3 + 4);
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              bVar10 = *pbVar8 < *pbVar9;
              bVar11 = *pbVar8 == *pbVar9;
              pbVar8 = pbVar8 + 1;
              pbVar9 = pbVar9 + 1;
            } while (bVar11);
            if (!bVar11) {
              iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            }
            if (((iVar5 == 0) && (uVar1 <= uVar2)) && (uVar2 == uVar1)) {
              (**(code **)(**(int **)(iVar3 + 0x10) + 0x14))(0);
              (**(code **)(*unaff_retaddr + 0x14))(1);
              iVar3 = unaff_EBP * 0x19;
              DAT_00509398 = unaff_EBP;
              this = (void *)FUN_00432960();
              FUN_00433a70(this,iVar3);
              return;
            }
            iVar3 = iVar3 + 0x14;
          } while (iVar3 != *(int *)(iVar4 + 0x70));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&param_1,&DAT_004a3098);
      }
      goto LAB_0045ef90;
    }
    puVar7 = puVar7 + 4;
    local_c = local_c + 1;
    if (0x50944f < (int)puVar7) {
LAB_0045ef90:
      FUN_00460590(param_1);
      FUN_00483530((byte *)s__s__d____Couldn_t_find_music_set_004bf284);
      return;
    }
  } while( true );
}


