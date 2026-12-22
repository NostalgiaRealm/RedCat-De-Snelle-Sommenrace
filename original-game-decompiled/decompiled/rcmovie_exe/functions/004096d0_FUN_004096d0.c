
/* ==== FUN_004096d0 @ 004096d0 ==== 
 * signature: undefined4 __cdecl FUN_004096d0(LPCSTR param_1, LPCSTR param_2)
 * body: 004096d0-00409a29
 */

undefined4 __cdecl FUN_004096d0(LPCSTR param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_24;
  short local_20 [2];
  int local_1c;
  uint local_18 [5];
  
  if (DAT_0043d430 == 0) {
    DAT_0043d41c = (FILE *)FUN_0041f416(param_1,&DAT_00430e88);
    if (DAT_0043d41c == (FILE *)0x0) {
      FUN_004017ca((byte *)s__s__d____could_not_open_<_s>_00430e98);
      uVar1 = 1000;
    }
    else {
      FUN_0041f30e((char *)local_20,2,1,(int *)DAT_0043d41c);
      if (local_20[0] < 1) {
        FUN_004017ca((byte *)s__s__d____could_not_open_<_s>_00430ec4);
        uVar1 = 0x3e9;
      }
      else {
        DAT_0043d424 = (int)local_20[0];
        DAT_0043d428 = LocalAlloc(0x40,DAT_0043d424 * 0x1c);
        if (DAT_0043d428 == (HLOCAL)0x0) {
          FUN_004017ca((byte *)s__s__d____error_not_enough_memory_00430ef0);
          uVar1 = 2000;
        }
        else {
          for (local_1c = 0; local_1c < DAT_0043d424; local_1c = local_1c + 1) {
            FUN_0041f30e((char *)local_18,0x14,1,(int *)DAT_0043d41c);
            FUN_0041f30e((char *)&local_24,1,4,(int *)DAT_0043d41c);
            FUN_0041f6f0((uint *)((int)DAT_0043d428 + local_1c * 0x1c),local_18);
            *(undefined4 *)((int)DAT_0043d428 + local_1c * 0x1c + 0x14) = local_24;
            if ((DAT_0043d41c->_flag & 0x20U) != 0) {
              FUN_004017ca((byte *)s__s__d____error_while_reading_fil_00430f38);
              return 0x3e9;
            }
          }
          FUN_0041f2b8(DAT_0043d41c);
          DAT_0043d420 = FUN_0041f416(param_2,&DAT_00430f64);
          if (DAT_0043d420 == 0) {
            FUN_004017ca((byte *)s__s__d____could_not_open_<_s>_00430f74);
            uVar1 = 1000;
          }
          else {
            uVar2 = FUN_00427cf4(DAT_0043d420);
            DAT_0043d418 = FUN_00427c7c(uVar2);
            FUN_004014f6(&DAT_00430f94);
            FUN_004014f6((byte *)s______s______s_00430fac);
            FUN_004014f6((byte *)s______s_00430ff0);
            for (local_1c = 0; local_1c < DAT_0043d424 + -1; local_1c = local_1c + 1) {
              *(int *)((int)DAT_0043d428 + local_1c * 0x1c + 0x18) =
                   *(int *)((int)DAT_0043d428 + (local_1c + 1) * 0x1c + 0x14) -
                   *(int *)((int)DAT_0043d428 + local_1c * 0x1c + 0x14);
              FUN_004014f6((byte *)s______s____d_00430ff8);
            }
            *(DWORD *)((int)DAT_0043d428 + local_1c * 0x1c + 0x18) =
                 DAT_0043d418 - *(int *)((int)DAT_0043d428 + local_1c * 0x1c + 0x14);
            FUN_004014f6((byte *)s______s____d_00431008);
            FUN_004014f6((byte *)s______s_0043104c);
            DAT_0043d430 = 1;
            uVar1 = 0;
          }
        }
      }
    }
  }
  else {
    FUN_004014f6((byte *)s__s__d____warning___double_call_t_00430e44);
    uVar1 = 0;
  }
  return uVar1;
}


