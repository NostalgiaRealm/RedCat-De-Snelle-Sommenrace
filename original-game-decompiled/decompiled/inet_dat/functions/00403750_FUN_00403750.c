
/* ==== FUN_00403750 @ 00403750 ==== 
 * signature: undefined __cdecl FUN_00403750(undefined * param_1)
 * body: 00403750-00403799
 */

void __cdecl FUN_00403750(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00403af0(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00403b50(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_00409d24,0,lpMem);
  }
  return;
}


