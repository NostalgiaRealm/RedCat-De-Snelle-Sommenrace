
/* ==== FUN_0048adc0 @ 0048adc0 ==== 
 * signature: undefined4 __cdecl FUN_0048adc0(LPCSTR param_1, LPCSTR param_2)
 * body: 0048adc0-0048b08b
 */

undefined4 __cdecl FUN_0048adc0(LPCSTR param_1,LPCSTR param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int local_1c;
  undefined4 local_18;
  char local_14 [20];
  
  iVar4 = 0;
  if (DAT_005361a4 != 0) {
    FUN_00483530((byte *)s__s__d____warning___double_call_t_004c71e8);
    return 0;
  }
  DAT_00536190 = (FILE *)FUN_004906d1(param_1,&DAT_004c6b68);
  if (DAT_00536190 != (FILE *)0x0) {
    FUN_00490eed((char *)&param_1,2,1,(int *)DAT_00536190);
    if ((short)param_1 < 1) {
      FUN_00483730((byte *)s__s__d____could_not_open_<_s>_004c71c8);
      return 0x3e9;
    }
    DAT_00536198 = (int)(short)param_1;
    DAT_0053619c = LocalAlloc(0x40,DAT_00536198 * 0x1c);
    if (DAT_0053619c == (HLOCAL)0x0) {
      FUN_00483730((byte *)s__s__d____error_not_enough_memory_004c718c);
      return 2000;
    }
    local_1c = 0;
    if (0 < DAT_00536198) {
      do {
        FUN_00490eed(local_14,0x14,1,(int *)DAT_00536190);
        FUN_00490eed((char *)&local_18,1,4,(int *)DAT_00536190);
        uVar2 = 0xffffffff;
        pcVar5 = local_14;
        do {
          pcVar7 = pcVar5;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar5 = pcVar7 + -uVar2;
        pcVar7 = (char *)((int)DAT_0053619c + iVar4);
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        *(undefined4 *)((int)DAT_0053619c + iVar4 + 0x14) = local_18;
        if ((DAT_00536190->_flag & 0x20) != 0) {
          FUN_00483730((byte *)s__s__d____error_while_reading_fil_004c7160);
          return 0x3e9;
        }
        local_1c = local_1c + 1;
        iVar4 = iVar4 + 0x1c;
      } while (local_1c < DAT_00536198);
    }
    FUN_00490551(DAT_00536190);
    DAT_00536194 = FUN_004906d1(param_2,&DAT_004c6b68);
    if (DAT_00536194 != 0) {
      uVar2 = FUN_0049d319(DAT_00536194);
      DAT_0053618c = FUN_0049d2a1(uVar2);
      FUN_00483530(&DAT_004c7158);
      FUN_00483530((byte *)s______s______s_004c7138);
      FUN_00483530((byte *)s______s_004c70fc);
      iVar4 = 0;
      if (DAT_00536198 != 1 && -1 < DAT_00536198 + -1) {
        iVar6 = 0;
        do {
          *(int *)(iVar6 + 0x18 + (int)DAT_0053619c) =
               *(int *)(iVar6 + 0x30 + (int)DAT_0053619c) -
               *(int *)(iVar6 + 0x14 + (int)DAT_0053619c);
          FUN_00483530((byte *)s______s____d_004c70ec);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar4 < DAT_00536198 + -1);
      }
      *(DWORD *)(iVar4 * 0x1c + 0x18 + (int)DAT_0053619c) =
           DAT_0053618c - *(int *)(iVar4 * 0x1c + 0x14 + (int)DAT_0053619c);
      FUN_00483530((byte *)s______s____d_004c70ec);
      FUN_00483530((byte *)s______s_004c70fc);
      DAT_005361a4 = 1;
      return 0;
    }
    DAT_00536194 = 0;
  }
  FUN_00483730((byte *)s__s__d____could_not_open_<_s>_004c71c8);
  return 1000;
}


