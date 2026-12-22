
/* ==== FUN_0042b5e0 @ 0042b5e0 ==== 
 * signature: undefined4 __cdecl FUN_0042b5e0(LPCSTR param_1, LPCSTR param_2)
 * body: 0042b5e0-0042b939
 */

undefined4 __cdecl FUN_0042b5e0(LPCSTR param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_24;
  short local_20 [2];
  int local_1c;
  uint local_18 [5];
  
  if (DAT_0047c8ec == 0) {
    DAT_0047c8d8 = (FILE *)FUN_0044e83e(param_1,&DAT_0046b824);
    if (DAT_0047c8d8 == (FILE *)0x0) {
      FUN_004265ba((byte *)s__s__d____could_not_open_<_s>_0046b834);
      uVar1 = 1000;
    }
    else {
      FUN_0044e4a2((char *)local_20,2,1,(int *)DAT_0047c8d8);
      if (local_20[0] < 1) {
        FUN_004265ba((byte *)s__s__d____could_not_open_<_s>_0046b860);
        uVar1 = 0x3e9;
      }
      else {
        DAT_0047c8e0 = (int)local_20[0];
        DAT_0047c8e4 = LocalAlloc(0x40,DAT_0047c8e0 * 0x1c);
        if (DAT_0047c8e4 == (HLOCAL)0x0) {
          FUN_004265ba((byte *)s__s__d____error_not_enough_memory_0046b88c);
          uVar1 = 2000;
        }
        else {
          for (local_1c = 0; local_1c < DAT_0047c8e0; local_1c = local_1c + 1) {
            FUN_0044e4a2((char *)local_18,0x14,1,(int *)DAT_0047c8d8);
            FUN_0044e4a2((char *)&local_24,1,4,(int *)DAT_0047c8d8);
            FUN_0044efc0((uint *)((int)DAT_0047c8e4 + local_1c * 0x1c),local_18);
            *(undefined4 *)((int)DAT_0047c8e4 + local_1c * 0x1c + 0x14) = local_24;
            if ((DAT_0047c8d8->_flag & 0x20U) != 0) {
              FUN_004265ba((byte *)s__s__d____error_while_reading_fil_0046b8d4);
              return 0x3e9;
            }
          }
          FUN_0044e6be(DAT_0047c8d8);
          DAT_0047c8dc = FUN_0044e83e(param_2,&DAT_0046b900);
          if (DAT_0047c8dc == 0) {
            FUN_004265ba((byte *)s__s__d____could_not_open_<_s>_0046b910);
            uVar1 = 1000;
          }
          else {
            uVar2 = FUN_00457a58(DAT_0047c8dc);
            DAT_0047c8d4 = FUN_004579e0(uVar2);
            FUN_004262e6(&DAT_0046b930);
            FUN_004262e6((byte *)s______s______s_0046b948);
            FUN_004262e6((byte *)s______s_0046b98c);
            for (local_1c = 0; local_1c < DAT_0047c8e0 + -1; local_1c = local_1c + 1) {
              *(int *)((int)DAT_0047c8e4 + local_1c * 0x1c + 0x18) =
                   *(int *)((int)DAT_0047c8e4 + (local_1c + 1) * 0x1c + 0x14) -
                   *(int *)((int)DAT_0047c8e4 + local_1c * 0x1c + 0x14);
              FUN_004262e6((byte *)s______s____d_0046b994);
            }
            *(DWORD *)((int)DAT_0047c8e4 + local_1c * 0x1c + 0x18) =
                 DAT_0047c8d4 - *(int *)((int)DAT_0047c8e4 + local_1c * 0x1c + 0x14);
            FUN_004262e6((byte *)s______s____d_0046b9a4);
            FUN_004262e6((byte *)s______s_0046b9e8);
            DAT_0047c8ec = 1;
            uVar1 = 0;
          }
        }
      }
    }
  }
  else {
    FUN_004262e6((byte *)s__s__d____warning___double_call_t_0046b7e0);
    uVar1 = 0;
  }
  return uVar1;
}


