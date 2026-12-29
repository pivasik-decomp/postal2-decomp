struct UObject; struct FOutputDevice; struct FFeedbackContext;
struct UExporter {
    int ExportText(UObject* Object, const wchar_t* Type, FOutputDevice& Out, FFeedbackContext* Warn);
};
int UExporter::ExportText(UObject* Object, const wchar_t* Type, FOutputDevice& Out, FFeedbackContext* Warn) {
    return 0;
}
