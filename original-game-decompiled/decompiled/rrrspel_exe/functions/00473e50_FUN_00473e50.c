
/* ==== FUN_00473e50 @ 00473e50 ==== 
 * signature: undefined __cdecl FUN_00473e50(undefined * param_1)
 * body: 00473e50-00473e99
 */

void __cdecl FUN_00473e50(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    pbVar1 = (byte *)FUN_00478950(param_1,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_004789b0(local_4,(int)param_1,pbVar1);
      return;
    }
    HeapFree(DAT_0051ec28,0,lpMem);
  }
  return;
}


