
/* ==== FUN_0046f3a0 @ 0046f3a0 ==== 
 * signature: undefined4 __cdecl FUN_0046f3a0(char * param_1, char * param_2, undefined4 * param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 0046f3a0-0046f46e
 */

undefined4 __cdecl
FUN_0046f3a0(char *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
            int param_6)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  
  iVar2 = 0;
  _Str2 = (char *)&DAT_0050b590;
  while ((*(int *)(_Str2 + 0x80) < 0 || (iVar1 = __strcmpi(param_1,_Str2), iVar1 != 0))) {
    _Str2 = _Str2 + 0x88;
    iVar2 = iVar2 + 1;
    if (0x52c8cf < (int)_Str2) {
LAB_0046f3dc:
      iVar2 = FUN_0046f0b0(param_1,param_2,param_5,param_6);
      if (iVar2 == -1) {
        FUN_00483730((byte *)s_Error_during_object_loading____s_004c1f40);
        return 1;
      }
      *param_3 = (&DAT_0050b610)[iVar2 * 0x22];
      *param_4 = (&DAT_0050b614)[iVar2 * 0x22];
      return 1;
    }
  }
  if (iVar2 != -1) {
    *param_3 = (&DAT_0050b610)[iVar2 * 0x22];
    *param_4 = (&DAT_0050b614)[iVar2 * 0x22];
    return 1;
  }
  goto LAB_0046f3dc;
}


