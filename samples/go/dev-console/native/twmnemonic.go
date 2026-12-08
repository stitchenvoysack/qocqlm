// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
package native

// #include <TrustWalletCore/TWMnemonic.h>
import "C"

func IsMnemonicValid(mn string) bool {
	str := NewTWString(mn)
	defer str.Delete()
	return bool(C.TWMnemonicIsValid(str.s))
}
