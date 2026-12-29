struct UObject; struct FArchive; struct FFeedbackContext;
struct UExporter {
    int ExportBinary(UObject* Object, const wchar_t* Type, FArchive& Ar, FFeedbackContext* Warn);
};
int UExporter::ExportBinary(UObject* Object, const wchar_t* Type, FArchive& Ar, FFeedbackContext* Warn) {
    return 0;
}
