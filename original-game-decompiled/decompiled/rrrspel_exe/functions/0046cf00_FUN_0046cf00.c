
/* ==== FUN_0046cf00 @ 0046cf00 ==== 
 * signature: undefined4 __cdecl FUN_0046cf00(LPCSTR param_1, LPCSTR param_2)
 * body: 0046cf00-0046d1ef
 */

undefined4 __cdecl FUN_0046cf00(LPCSTR param_1,LPCSTR param_2)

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
  if (DAT_00512a90 != 0) {
    FUN_004659d0(s__s__d____warning___double_call_t_004a3504);
    return 0;
  }
  DAT_00512a7c = (int *)FUN_004721a0(param_1,&DAT_004a2e6c);
  if (DAT_00512a7c != (int *)0x0) {
    FUN_00472740((char *)&param_1,2,1,DAT_00512a7c);
    if ((short)param_1 < 1) {
      FUN_00465b80(s__s__d____could_not_open_<_s>_004a34e4);
      return 0x3e9;
    }
    DAT_00512a84 = (int)(short)param_1;
    DAT_00512a88 = LocalAlloc(0x40,DAT_00512a84 * 0x1c);
    if (DAT_00512a88 == (HLOCAL)0x0) {
      FUN_00465b80(s__s__d____error_not_enough_memory_004a34a8);
      return 2000;
    }
    local_1c = 0;
    if (0 < DAT_00512a84) {
      do {
        FUN_00472740(local_14,0x14,1,DAT_00512a7c);
        FUN_00472740((char *)&local_18,1,4,DAT_00512a7c);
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
        pcVar7 = (char *)((int)DAT_00512a88 + iVar4);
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
        *(undefined4 *)((int)DAT_00512a88 + iVar4 + 0x14) = local_18;
        if ((*(byte *)(DAT_00512a7c + 3) & 0x20) != 0) {
          FUN_00465b80(s__s__d____error_while_reading_fil_004a347c);
          return 0x3e9;
        }
        local_1c = local_1c + 1;
        iVar4 = iVar4 + 0x1c;
      } while (local_1c < DAT_00512a84);
    }
    FUN_00471fa0(DAT_00512a7c);
    DAT_00512a80 = FUN_004721a0(param_2,&DAT_004a2e6c);
    if (DAT_00512a80 != 0) {
      uVar2 = FUN_00481580(DAT_00512a80);
      DAT_00512a78 = FUN_004814f0(uVar2);
      FUN_004659d0(&DAT_004a3474);
      FUN_004659d0(s______s______s_004a3454);
      FUN_004659d0(s______s_004a3418);
      iVar4 = 0;
      if (DAT_00512a84 != 1 && -1 < DAT_00512a84 + -1) {
        iVar6 = 0;
        do {
          *(int *)((int)DAT_00512a88 + iVar6 + 0x18) =
               *(int *)((int)DAT_00512a88 + iVar6 + 0x30) -
               *(int *)((int)DAT_00512a88 + iVar6 + 0x14);
          FUN_004659d0(s______s____d_004a3408);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar4 < DAT_00512a84 + -1);
      }
      *(DWORD *)((int)DAT_00512a88 + iVar4 * 0x1c + 0x18) =
           DAT_00512a78 - *(int *)((int)DAT_00512a88 + iVar4 * 0x1c + 0x14);
      FUN_004659d0(s______s____d_004a3408);
      FUN_004659d0(s______s_004a3418);
      DAT_00512a90 = 1;
      return 0;
    }
    DAT_00512a80 = 0;
  }
  FUN_00465b80(s__s__d____could_not_open_<_s>_004a34e4);
  return 1000;
}


