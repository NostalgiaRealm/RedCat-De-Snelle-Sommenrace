
/* ==== FUN_00468570 @ 00468570 ==== 
 * signature: undefined4 __cdecl FUN_00468570(LPCSTR param_1, LPCSTR param_2)
 * body: 00468570-0046885f
 */

undefined4 __cdecl FUN_00468570(LPCSTR param_1,LPCSTR param_2)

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
  if (DAT_0050b118 != 0) {
    FUN_00461040(s__s__d____warning___double_call_t_0049be4c);
    return 0;
  }
  DAT_0050b104 = (int *)FUN_0046d830(param_1,&DAT_0049b7b4);
  if (DAT_0050b104 != (int *)0x0) {
    FUN_0046ddd0((char *)&param_1,2,1,DAT_0050b104);
    if ((short)param_1 < 1) {
      FUN_004611f0(s__s__d____could_not_open_<_s>_0049be2c);
      return 0x3e9;
    }
    DAT_0050b10c = (int)(short)param_1;
    DAT_0050b110 = LocalAlloc(0x40,DAT_0050b10c * 0x1c);
    if (DAT_0050b110 == (HLOCAL)0x0) {
      FUN_004611f0(s__s__d____error_not_enough_memory_0049bdf0);
      return 2000;
    }
    local_1c = 0;
    if (0 < DAT_0050b10c) {
      do {
        FUN_0046ddd0(local_14,0x14,1,DAT_0050b104);
        FUN_0046ddd0((char *)&local_18,1,4,DAT_0050b104);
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
        pcVar7 = (char *)((int)DAT_0050b110 + iVar4);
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
        *(undefined4 *)((int)DAT_0050b110 + iVar4 + 0x14) = local_18;
        if ((*(byte *)(DAT_0050b104 + 3) & 0x20) != 0) {
          FUN_004611f0(s__s__d____error_while_reading_fil_0049bdc4);
          return 0x3e9;
        }
        local_1c = local_1c + 1;
        iVar4 = iVar4 + 0x1c;
      } while (local_1c < DAT_0050b10c);
    }
    FUN_0046d630(DAT_0050b104);
    DAT_0050b108 = FUN_0046d830(param_2,&DAT_0049b7b4);
    if (DAT_0050b108 != 0) {
      uVar2 = FUN_0047c310(DAT_0050b108);
      DAT_0050b100 = FUN_0047c280(uVar2);
      FUN_00461040(&DAT_0049bdbc);
      FUN_00461040(s______s______s_0049bd9c);
      FUN_00461040(s______s_0049bd60);
      iVar4 = 0;
      if (DAT_0050b10c != 1 && -1 < DAT_0050b10c + -1) {
        iVar6 = 0;
        do {
          *(int *)((int)DAT_0050b110 + iVar6 + 0x18) =
               *(int *)((int)DAT_0050b110 + iVar6 + 0x30) -
               *(int *)((int)DAT_0050b110 + iVar6 + 0x14);
          FUN_00461040(s______s____d_0049bd50);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar4 < DAT_0050b10c + -1);
      }
      *(DWORD *)((int)DAT_0050b110 + iVar4 * 0x1c + 0x18) =
           DAT_0050b100 - *(int *)((int)DAT_0050b110 + iVar4 * 0x1c + 0x14);
      FUN_00461040(s______s____d_0049bd50);
      FUN_00461040(s______s_0049bd60);
      DAT_0050b118 = 1;
      return 0;
    }
    DAT_0050b108 = 0;
  }
  FUN_004611f0(s__s__d____could_not_open_<_s>_0049be2c);
  return 1000;
}


