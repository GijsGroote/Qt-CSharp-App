[assembly: Qt.Quick.QmlModule(
    Uri = "Application", IsRoot = true, Path = @"Application/")]
[assembly: Qt.Quick.QmlFile(
    Uri = "Application", TypeName = "Main", IsRoot = true,
    Path = @"Application/Main.qml")]
namespace Qt.Qml
{
    public static class Modules
    {
        public const string Root = "Application";
    }
}
