
/* ==== FUN_00425ae0 @ 00425ae0 ==== 
 * signature: undefined4 __cdecl FUN_00425ae0(char * param_1, undefined4 * param_2)
 * body: 00425ae0-00425b18
 */

undefined4 __cdecl FUN_00425ae0(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_17c [95];
  
  uVar1 = FUN_00425a50(param_1,(htmldata_record_t *)local_17c);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  *param_2 = local_17c[0];
  return CONCAT31((int3)((uint)local_17c[0] >> 8),1);
}


