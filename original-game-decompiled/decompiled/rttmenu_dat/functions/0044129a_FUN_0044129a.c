
/* ==== FUN_0044129a @ 0044129a ==== 
 * signature: int __cdecl FUN_0044129a(uchar * param_1)
 * body: 0044129a-00441316
 */

int __cdecl FUN_0044129a(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_00484a0c != 0) &&
      ((DAT_004833b0 != (int *)0x0 ||
       (((DAT_004833b8 != 0 && (iVar1 = FUN_00445968(), iVar1 == 0)) && (DAT_004833b0 != (int *)0x0)
        ))))) && (piVar3 = DAT_004833b0, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}


