
/* ==== FUN_0044d9d0 @ 0044d9d0 ==== 
 * signature: undefined4 __cdecl FUN_0044d9d0(char * param_1, char * param_2, undefined4 * param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 0044d9d0-0044daaa
 */

undefined4 __cdecl
FUN_0044d9d0(char *param_1,char *param_2,undefined4 *param_3,undefined4 *param_4,int param_5,
            int param_6)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  
  iVar2 = 0;
  _Str2 = (char *)&DAT_004e7ee0;
  do {
    if ((-1 < *(int *)(_Str2 + 0x80)) && (iVar1 = __strcmpi(param_1,_Str2), iVar1 == 0))
    goto LAB_0044da0c;
    _Str2 = _Str2 + 0x88;
    iVar2 = iVar2 + 1;
  } while ((int)_Str2 < 0x509220);
  iVar2 = -1;
LAB_0044da0c:
  if (iVar2 != -1) {
    *param_3 = (&DAT_004e7f60)[iVar2 * 0x22];
    *param_4 = (&DAT_004e7f64)[iVar2 * 0x22];
    return 1;
  }
  iVar2 = FUN_0044d700(param_1,param_2,param_5,param_6);
  if (iVar2 == -1) {
    FUN_00465b80(s_Error_during_object_loading____s_0049c4f4);
    return 1;
  }
  *param_3 = (&DAT_004e7f60)[iVar2 * 0x22];
  *param_4 = (&DAT_004e7f64)[iVar2 * 0x22];
  return 1;
}


