
/* ==== FUN_0042b978 @ 0042b978 ==== 
 * signature: int __cdecl FUN_0042b978(int * param_1, int param_2, DWORD param_3)
 * body: 0042b978-0042bb11
 */

int __cdecl FUN_0042b978(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_004265ba((byte *)s__s__d____null_ptr_assignment___0046ba6c);
  }
  if (DAT_0047c8ec == 0) {
    iVar1 = FUN_0044eb2b(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_00457a58((int)param_1);
    iVar2 = FUN_00457a58((int)DAT_0047c8dc);
    if (iVar1 == iVar2) {
      if (param_3 == 0) {
        if ((DAT_0047c8d4 < DAT_0047c8e8 + param_2) || (DAT_0047c8e8 + param_2 < DAT_0047c8e8)) {
          FUN_004265ba((byte *)s__s__d____fseeking_past_end_or_be_0046ba98);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_0044eb2b(DAT_0047c8dc,DAT_0047c8e8 + param_2,0);
        }
      }
      else if (param_3 == 1) {
        iVar1 = FUN_0044eb2b(DAT_0047c8dc,DAT_0047c8e8 + param_2,0);
      }
      else if (param_3 == 2) {
        if (DAT_0047c8d4 < DAT_0047c8d4 + param_2) {
          FUN_004265ba((byte *)s__s__d____fseeking_past_end_file__0046bad4);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_0044eb2b(DAT_0047c8dc,DAT_0047c8d4 + param_2,0);
        }
      }
      else {
        FUN_004265ba((byte *)s__s__d____illegal_fseek_cmd__0046bb0c);
        iVar1 = 0x3e9;
      }
    }
    else {
      iVar1 = FUN_0044eb2b(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


