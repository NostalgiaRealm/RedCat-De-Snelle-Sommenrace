
/* ==== FUN_00402649 @ 00402649 ==== 
 * signature: undefined4 __register FUN_00402649(void)
 * body: 00402649-0040264b
 */

undefined4 FUN_00402649(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_004053a8();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


