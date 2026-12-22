
/* ==== FUN_004492e0 @ 004492e0 ==== 
 * signature: undefined4 __cdecl FUN_004492e0(char * param_1, char * param_2, undefined4 * param_3, undefined4 * param_4, int param_5)
 * body: 004492e0-004493b5
 */

undefined4 __cdecl
FUN_004492e0(char *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  
  iVar2 = 0;
  _Str2 = (char *)&DAT_004e0588;
  do {
    if ((-1 < *(int *)(_Str2 + 0x80)) && (iVar1 = __strcmpi(param_1,_Str2), iVar1 == 0))
    goto LAB_0044931c;
    _Str2 = _Str2 + 0x88;
    iVar2 = iVar2 + 1;
  } while ((int)_Str2 < 0x5018c8);
  iVar2 = -1;
LAB_0044931c:
  if (iVar2 != -1) {
    *param_3 = (&DAT_004e0608)[iVar2 * 0x22];
    *param_4 = (&DAT_004e060c)[iVar2 * 0x22];
    return 1;
  }
  iVar2 = FUN_004490d0(param_1,param_2,param_5);
  if (iVar2 == -1) {
    FUN_004611f0(s_Error_during_object_loading____s_00494ed4);
    return 1;
  }
  *param_3 = (&DAT_004e0608)[iVar2 * 0x22];
  *param_4 = (&DAT_004e060c)[iVar2 * 0x22];
  return 1;
}


