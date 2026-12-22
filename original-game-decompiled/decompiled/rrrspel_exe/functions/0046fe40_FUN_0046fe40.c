
/* ==== FUN_0046fe40 @ 0046fe40 ==== 
 * signature: undefined __stdcall FUN_0046fe40(void)
 * body: 0046fe40-0046fe8b
 */

void FUN_0046fe40(void)

{
  if (DAT_00512cd8 != 0) {
    FUN_0046fb20();
    (**(code **)(*DAT_00512cac + 8))(DAT_00512cac);
    LocalReAlloc(DAT_00512cbc,0,2);
    DAT_00512cd8 = 0;
    DAT_00512cdc = 0;
    DAT_00512ce0 = 0;
    DAT_00512ce4 = 0;
    DAT_00512ce8 = 0;
  }
  return;
}


