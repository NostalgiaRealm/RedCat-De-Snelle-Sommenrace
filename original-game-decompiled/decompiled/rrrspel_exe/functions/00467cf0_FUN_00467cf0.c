
/* ==== FUN_00467cf0 @ 00467cf0 ==== 
 * signature: undefined4 __cdecl FUN_00467cf0(int * param_1, LPCSTR param_2, byte param_3)
 * body: 00467cf0-00468135
 */

undefined4 __cdecl FUN_00467cf0(int *param_1,LPCSTR param_2,byte param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  int *local_39c;
  undefined2 local_398;
  undefined1 uStack_396;
  int local_38c;
  char local_380;
  char local_37f;
  short local_37a;
  short local_376;
  short local_33e;
  char local_300 [768];
  
  piVar3 = FUN_0046d350(param_2);
  if (piVar3 == (int *)0x0) {
    return 1000;
  }
  if ((param_3 & 2) != 0) {
    FUN_00467b80(piVar3,local_300);
  }
  FUN_0046d1f0(piVar3,0,0);
  FUN_00472740(&local_380,0x80,1,piVar3);
  if ((*(byte *)(piVar3 + 3) & 0x20) == 0) {
    if ((((param_3 & 1) != 0) && (local_380 == '\n')) && (local_37f == '\x05')) {
      iVar10 = ((int)local_376 - (int)local_37a) + 1;
      if (DAT_004a0fc8 < iVar10) {
        iVar10 = DAT_004a0fc8;
      }
      FUN_004659d0(s_bpl__d__width__d_004a2278);
      iVar4 = (int)local_33e;
      if (DAT_004a0fc8 <= iVar10) {
        iVar10 = DAT_004a0fc8;
      }
      if (param_1 == (int *)0x0) {
        local_38c = DAT_0050d638;
        local_39c = DAT_0050d65c;
      }
      else if (param_1 == (int *)0x1) {
        local_38c = DAT_0050d64c;
        local_39c = DAT_0050d660;
      }
      else if (param_1 == (int *)0x2) {
        local_38c = DAT_0050d658;
        local_39c = DAT_0050d644;
      }
      else {
        FUN_00465b80(s__s__d____unidentified_focus_erro_004a1a78);
      }
      FUN_004663a0(local_39c);
      local_39c = (int *)iVar10;
      if (DAT_00512974 == 0) {
        iVar5 = FUN_00466150(param_1);
        if (0 < iVar10) {
          do {
            iVar10 = 0;
            do {
              uVar6 = FUN_00473ef0(piVar3);
              if (((byte)uVar6 & 0xc0) == 0xc0) {
                uVar7 = FUN_00473ef0(piVar3);
                uVar1 = (undefined1)uVar7;
                puVar13 = (undefined4 *)(iVar5 + iVar10);
                for (uVar7 = (uVar6 & 0x3f) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *puVar13 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
                  puVar13 = puVar13 + 1;
                }
                iVar10 = iVar10 + (uVar6 & 0x3f);
                for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(undefined1 *)puVar13 = uVar1;
                  puVar13 = (undefined4 *)((int)puVar13 + 1);
                }
              }
              else {
                *(byte *)(iVar5 + iVar10) = (byte)uVar6;
                iVar10 = iVar10 + 1;
              }
            } while (iVar10 < iVar4);
            iVar5 = iVar5 + local_38c;
            local_39c = (int *)((int)local_39c + -1);
          } while (local_39c != (int *)0x0);
        }
        FUN_004662b0(param_1,iVar5);
      }
      else if (DAT_00512974 == 1) {
        iVar5 = FUN_00466150(param_1);
        if (0 < iVar10) {
          do {
            iVar10 = 0;
            do {
              uVar6 = FUN_00473ef0(piVar3);
              if (((byte)uVar6 & 0xc0) == 0xc0) {
                uVar7 = uVar6 & 0x3f;
                uVar8 = FUN_00473ef0(piVar3);
                uVar8 = FUN_00469230(uVar8 & 0xff,8);
                if (uVar7 != 0) {
                  uVar2 = (undefined2)uVar8;
                  puVar13 = (undefined4 *)(iVar5 + iVar10 * 2);
                  for (uVar8 = uVar7 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar13 = CONCAT22(uVar2,uVar2);
                    puVar13 = puVar13 + 1;
                  }
                  iVar10 = iVar10 + uVar7;
                  for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(undefined2 *)puVar13 = uVar2;
                    puVar13 = (undefined4 *)((int)puVar13 + 2);
                  }
                }
              }
              else {
                uVar6 = FUN_00469230(uVar6 & 0xff,8);
                *(short *)(iVar5 + iVar10 * 2) = (short)uVar6;
                iVar10 = iVar10 + 1;
              }
            } while (iVar10 < iVar4);
            iVar5 = iVar5 + local_38c;
            local_39c = (int *)((int)local_39c + -1);
          } while (local_39c != (int *)0x0);
        }
        FUN_004662b0(param_1,iVar5);
      }
      else if (DAT_00512974 == 2) {
        iVar5 = FUN_00466150(param_1);
        if (0 < iVar10) {
          do {
            iVar10 = 0;
            do {
              uVar6 = FUN_00473ef0(piVar3);
              if (((byte)uVar6 & 0xc0) == 0xc0) {
                uVar6 = uVar6 & 0x3f;
                uVar7 = FUN_00473ef0(piVar3);
                uVar7 = FUN_00469230(uVar7 & 0xff,8);
                if (uVar6 != 0) {
                  local_398 = (undefined2)uVar7;
                  puVar11 = (undefined2 *)(iVar5 + iVar10 * 3);
                  uStack_396 = (undefined1)(uVar7 >> 0x10);
                  iVar10 = iVar10 + uVar6;
                  *puVar11 = local_398;
                  *(undefined1 *)(puVar11 + 1) = uStack_396;
                  puVar12 = (undefined1 *)((int)puVar11 + 3);
                  for (iVar9 = uVar6 * 3 + -3; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar12 = *(undefined1 *)puVar11;
                    puVar11 = (undefined2 *)((int)puVar11 + 1);
                    puVar12 = puVar12 + 1;
                  }
                }
              }
              else {
                uVar6 = FUN_00469230(uVar6 & 0xff,8);
                local_398 = (undefined2)uVar6;
                puVar11 = (undefined2 *)(iVar5 + iVar10 * 3);
                uStack_396 = (undefined1)(uVar6 >> 0x10);
                iVar10 = iVar10 + 1;
                *puVar11 = local_398;
                *(undefined1 *)(puVar11 + 1) = uStack_396;
              }
            } while (iVar10 < iVar4);
            iVar5 = iVar5 + local_38c;
            local_39c = (int *)((int)local_39c + -1);
          } while (local_39c != (int *)0x0);
        }
        FUN_004662b0(param_1,iVar5);
      }
    }
    if ((param_3 & 6) == 6) {
      FUN_00467840(DAT_0050d6a8,0,0x100);
    }
    FUN_0046d4c0(piVar3);
    return 0;
  }
  FUN_00471fa0(piVar3);
  return 0x3e9;
}


