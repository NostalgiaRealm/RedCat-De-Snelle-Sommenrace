
/* ==== FUN_00474b30 @ 00474b30 ==== 
 * signature: SIZE_T __cdecl FUN_00474b30(undefined * param_1)
 * body: 00474b30-00474b6a
 */

SIZE_T __cdecl FUN_00474b30(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  SIZE_T SVar2;
  undefined4 local_4;
  
  lpMem = param_1;
  pbVar1 = (byte *)FUN_00478950(param_1,&local_4,(uint *)&param_1);
  if (pbVar1 != (byte *)0x0) {
    return (uint)*pbVar1 << 4;
  }
  SVar2 = HeapSize(DAT_0051ec28,0,lpMem);
  return SVar2;
}


