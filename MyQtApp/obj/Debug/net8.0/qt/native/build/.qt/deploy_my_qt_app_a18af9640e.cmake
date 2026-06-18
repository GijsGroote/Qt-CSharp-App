include("/home/gijs/Documents/Qt-CSharp-App/MyQtApp/obj/Debug/net8.0/qt/native/build/.qt/QtDeploySupport.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/my_qt_app-plugins.cmake" OPTIONAL)
set(__QT_DEPLOY_I18N_CATALOGS "qtbase;qtdeclarative")

qt6_deploy_runtime_dependencies(
    EXECUTABLE "/home/gijs/Documents/Qt-CSharp-App/MyQtApp/obj/Debug/net8.0/qt/native/build/my_qt_app"
    GENERATE_QT_CONF
)
