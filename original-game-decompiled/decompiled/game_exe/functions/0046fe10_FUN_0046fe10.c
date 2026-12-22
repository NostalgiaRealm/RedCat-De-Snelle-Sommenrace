
/* ==== FUN_0046fe10 @ 0046fe10 ==== 
 * signature: SIZE_T __cdecl FUN_0046fe10(undefined * param_1)
 * body: 0046fe10-0046fe4a
 */

SIZE_T __cdecl FUN_0046fe10(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  SIZE_T SVar2;
  undefined4 local_4;
  
  lpMem = param_1;
  pbVar1 = (byte *)FUN_00473c10(param_1,&local_4,(uint *)&param_1);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_005172c8,0,lpMem);
  return SVar2;
}


