# Python 3.14
# Copyright (C) 2027 Sklyar Roman

import hashlib

def verify_bq30z55(key_str: str, challenge_str: str, digest_str: str) -> bool:
    k = bytes.fromhex(key_str)#[::-1]
    c = bytes.fromhex(challenge_str)#[::-1]
    d = bytes.fromhex(digest_str)#[::-1]

    # TI: SHA1( Key || SHA1( Key || Challenge ) )
    hmac1 = hashlib.sha1(k + c).digest()
    hmac2 = hashlib.sha1(k + hmac1).digest()

    return hmac2 == d

# SLUA389A–July 2006–Revised October 2006
key = "00000000000000000000000000000000"
challenge = "C82CA3CA10DEC7268E070A7CF0D1FE8220AAD3B8"
digest = "FB8A342458E0B136988CB5203BB23F94DFD4440E"

if verify_bq30z55(key, challenge, digest):
    print("success")
else:
    print("fail")
