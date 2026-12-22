
/* ==== FUN_00409a68 @ 00409a68 ==== 
 * signature: int __cdecl FUN_00409a68(int * param_1, int param_2, DWORD param_3)
 * body: 00409a68-00409c01
 */

int __cdecl FUN_00409a68(int *param_1,int param_2,DWORD param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_004017ca((byte *)s__s__d____null_ptr_assignment___004310d0);
  }
  if (DAT_0043d430 == 0) {
    iVar1 = FUN_0041fc57(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_00427cf4((int)param_1);
    iVar2 = FUN_00427cf4((int)DAT_0043d420);
    if (iVar1 == iVar2) {
      if (param_3 == 0) {
        if ((DAT_0043d418 < DAT_0043d42c + param_2) || (DAT_0043d42c + param_2 < DAT_0043d42c)) {
          FUN_004017ca((byte *)s__s__d____fseeking_past_end_or_be_004310fc);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_0041fc57(DAT_0043d420,DAT_0043d42c + param_2,0);
        }
      }
      else if (param_3 == 1) {
        iVar1 = FUN_0041fc57(DAT_0043d420,DAT_0043d42c + param_2,0);
      }
      else if (param_3 == 2) {
        if (DAT_0043d418 < DAT_0043d418 + param_2) {
          FUN_004017ca((byte *)s__s__d____fseeking_past_end_file__00431138);
          iVar1 = 0x3e9;
        }
        else {
          iVar1 = FUN_0041fc57(DAT_0043d420,DAT_0043d418 + param_2,0);
        }
      }
      else {
        FUN_004017ca((byte *)s__s__d____illegal_fseek_cmd__00431170);
        iVar1 = 0x3e9;
      }
    }
    else {
      iVar1 = FUN_0041fc57(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


