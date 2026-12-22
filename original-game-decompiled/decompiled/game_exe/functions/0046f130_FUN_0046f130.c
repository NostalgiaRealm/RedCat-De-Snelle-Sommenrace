
/* ==== FUN_0046f130 @ 0046f130 ==== 
 * signature: undefined __cdecl FUN_0046f130(undefined * param_1)
 * body: 0046f130-0046f179
 */

void __cdecl FUN_0046f130(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00473c10(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_00473c70(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_005172c8,0,lpMem);
  }
  return;
}


